#include <stdio.h>

void updateSector(int grid[][5], int rows, int cols)
{
    int r, c, flag, action;
    printf("Enter row (0-%d): ", rows-1);
    scanf("%d", &r);
    printf("Enter col (0-%d): ", cols-1);
    scanf("%d", &c);
    if(r<0 || r>=rows || c<0 || c>=cols)
    {
        printf("Invalid coordinates.\n");
        return;
    }

    printf("Choose flag to change: 1-Power, 2-Overload, 3-Maintenance: ");
    scanf("%d", &flag);
    printf("Enter action 1-set, 0-clear: ");
    scanf("%d", &action);

    if(flag==1)
    {
        if(action==1) grid[r][c] = grid[r][c] | 1; 
        else grid[r][c] = grid[r][c] & (~1);
    }
    else if(flag==2)
    {
        if(action==1) grid[r][c] = grid[r][c] | (1<<1);
        else grid[r][c] = grid[r][c] & (~(1<<1));
    }
    else if(flag==3)
    {
        if(action==1) grid[r][c] = grid[r][c] | (1<<2);
        else grid[r][c] = grid[r][c] & (~(1<<2));
    }
    else
    {
        printf("Invalid flag choice.\n");
        return;
    }

    printf("Sector updated. New value = %d\n", grid[r][c]);
}

void querySector(int grid[][5], int rows, int cols)
{
    int r, c;
    printf("Enter row (0-%d): ", rows-1);
    scanf("%d", &r);
    printf("Enter col (0-%d): ", cols-1);
    scanf("%d", &c);
    if(r<0 || r>=rows || c<0 || c>=cols)
    {
        printf("Invalid coordinates.\n");
        return;
    }
    int val = grid[r][c];
    printf("Sector value = %d\n", val);
    if(val & 1) printf("Power: ON\n"); else printf("Power: OFF\n");
    if(val & (1<<1)) printf("Overload Warning: YES\n"); else printf("Overload Warning: NO\n");
    if(val & (1<<2)) printf("Maintenance Required: YES\n"); else printf("Maintenance Required: NO\n");
}

void runDiagnostic(int grid[][5], int rows, int cols)
{
    int i, j;
    int overloaded = 0;
    int needMaint = 0;
    for(i=0; i<rows; i++)
    {
        for(j=0; j<cols; j++)
        {
            if(grid[i][j] & (1<<1)) overloaded++;
            if(grid[i][j] & (1<<2)) needMaint++;
        }
    }
    printf("Diagnostic result:\n");
    printf("Total overloaded sectors = %d\n", overloaded);
    printf("Total sectors need maintenance = %d\n", needMaint);
}

void showGridValues(int grid[][5], int rows, int cols)
{
    int i, j;
    printf("\nGrid values:\n");
    for(i=0; i<rows; i++)
    {
        for(j=0; j<cols; j++)
        {
            printf("%3d ", grid[i][j]);
        }
        printf("\n");
    }
    printf("\n");
}

int main()
{
    int rows = 5;
    int cols = 5;
    int grid[5][5];
    int i, j;
    for(i=0; i<rows; i++)
    {
        for(j=0; j<cols; j++)
        {
            grid[i][j] = 0;
        }
    }

    int choice;
    while(1)
    {
        printf("\n1. Update Sector Status\n");
        printf("2. Query Sector Status\n");
        printf("3. Run System Diagnostic\n");
        printf("4. Show Grid Values\n");
        printf("5. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                updateSector(grid, rows, cols);
                break;
            case 2:
                querySector(grid, rows, cols);
                break;
            case 3:
                runDiagnostic(grid, rows, cols);
                break;
            case 4:
                showGridValues(grid, rows, cols);
                break;
            case 5:
                printf("Exiting.\n");
                return 0;
            default:
                printf("Invalid choice.\n");
        }
    }
    return 0;
}
