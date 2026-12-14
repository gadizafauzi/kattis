
import java.util.Scanner;

class Main {

    static String[] tokens;
    static int index = 0;
    static int bowlCounter = 1;
    static StringBuilder result = new StringBuilder();

    static String processRecipe() {

        String current = tokens[index++];
        if (!current.equals("(")) {
            return current;
        }

        String A = processRecipe();
        String operator = tokens[index++];
        String B = processRecipe();
        index++;
        String bowl = "bowl_" + bowlCounter++;

        result.append("LOAD ").append(A).append("\n");
        result.append(operator).append(" ").append(B).append("\n");
        result.append("STORE ").append(bowl).append("\n");

        return bowl;
    }

    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);
        String input = sc.nextLine();
        tokens = input.trim().split("\\s+");
        String lastBowl = processRecipe();
        result.append("BAKE ").append(lastBowl);
        System.out.println(result);
        sc.close();
    }
}
