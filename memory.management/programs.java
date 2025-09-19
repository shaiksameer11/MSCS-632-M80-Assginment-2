import java.util.ArrayList;
import java.util.List;

public class MemoryExample {
    public static void main(String[] args) {
        System.out.println("=== Java Memory Management Example ===");

        // Get memory info before
        Runtime runtime = Runtime.getRuntime();
        long memoryBefore = runtime.totalMemory() - runtime.freeMemory();
        System.out.println("Memory before: " + memoryBefore + " bytes");

        // Create many objects
        for (int i = 0; i < 1000; i++) {
            createAndProcessData(i);
        }

        // Memory after creating objects
        long memoryAfter = runtime.totalMemory() - runtime.freeMemory();
        System.out.println("Memory after creating objects: " + memoryAfter + " bytes");

        // Suggest garbage collection
        System.gc();

        // Wait a bit for GC to run
        try {
            Thread.sleep(1000);
        } catch (InterruptedException e) {
            e.printStackTrace();
        }

        // Memory after GC
        long memoryAfterGC = runtime.totalMemory() - runtime.freeMemory();
        System.out.println("Memory after GC: " + memoryAfterGC + " bytes");
        System.out.println("Memory freed by GC: " + (memoryAfter - memoryAfterGC) + " bytes");
    }

    private static void createAndProcessData(int iteration) {
        // Create objects that will become eligible for garbage collection
        List<Integer> numbers = new ArrayList<>();
        for (int i = 1; i <= 100; i++) {
            numbers.add(i * iteration);
        }

        // Process the data
        int sum = numbers.stream().mapToInt(Integer::intValue).sum();

        if (iteration % 100 == 0) {
            System.out.println("Iteration " + iteration + ", sum: " + sum);
        }

        // Create some temporary objects
        StringBuilder sb = new StringBuilder();
        for (int i = 0; i < 50; i++) {
            sb.append("Item ").append(i).append(" ");
        }

        // All local objects become eligible for GC when method ends
    }
}