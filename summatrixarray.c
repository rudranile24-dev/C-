#include <stdio.h>

int main()
{
    int mat1[3][3], mat2[3][3], result[3][3];
    int i , j;

    printf("ENTER ELEMENTS OF FIRST 3X3 MATRIX:\n");

    for(i=0;i<3;i++){
        for(j=0;j<3;j++){
            printf("mat1[%d][%d] =\n " ,i,j);
            scanf("%d",&mat1[i][j]);
            
        }

    }
printf("ENTER ELEMENTS OF SECOND 3X3 MATRIX:\n");
     for(i=0;i<3;i++){
        for(j=0;j<3;j++){
            printf("mat2[%d][%d] =\n " ,i,j);
            scanf("%d",&mat2[i][j]);
            
        }
}

for(i=0;i<3;i++){
    for(j=0;j<3;j++){
        result[i][j] = mat1[i][j] + mat2[i][j];

    }
}

printf("\n RESULTANT MATRIX AFTER ADDITION:\n");
for(i=0;i<3;i++){
    for(j=0;j<3;j++){
        printf("%d\t",result[i][j]);

    }
    printf("\n");

}
return 0;
}