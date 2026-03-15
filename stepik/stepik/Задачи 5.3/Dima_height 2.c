//
//  Sherlock_Holmes_height.c
//  stepik
//
//  Created by Екатерина Шустова on 03.03.2026.
//

#include <stdio.h>

int main(void)
{
    int f = 0, d = 0;
    
    scanf("%d%d", &f, &d);
    
    double res = (f * 0.3048) + (d * 0.0254) ;
    
    printf("%d\'%d\" = %.2lf %c\n", f, d, res, 'm');
    
    return 0;
}
