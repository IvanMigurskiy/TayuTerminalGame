#include <stdio.h>
#include <stdlib.h>
#include <conio.h>
#include <time.h>





int infok=0;




int proverka(int x, int y, int znk, char *mas)
{
    int mark1=0,mark2=0,mark3=0,mark4=0,sum=0,i;
    int pr[10]={196,218,194,195,197,192,193};
    int lev[10]={196,194,191,197,180,193,217};
    int niz[10]={179,218,194,191,195,197,180};
    int up[10]={179,195,197,180,192,193,217};
    switch(znk)
    {
        case 1:
        if( (mas[(y+1)*30+x-1]!=32) || (mas[y*30+x-1]!=32) ||
         (mas[(y-1)*30+x-1]!=32) || (mas[(y-1)*30+x]!=32) ||
          (mas[(y-1)*30+x+1]!=32) )
               return 0;
        for(i=0;i<7;i++)
        {
            if ( (mas[(y+1)*30+x-2]+256==pr[i]) ||
            (mas[(y+1)*30+x]+256==lev[i]) || (mas[y*30+x-2]+256==pr[i]) ||
            (mas[y*30+x]+256==lev[i]) || (mas[(y-1)*30+x-2]+256==pr[i])
            || (mas[(y-2)*30+x-1]+256==niz[i]) ||
            (mas[(y-2)*30+x]+256==niz[i]) || (mas[y*30+x]+256==up[i]) 
            || (mas[y*30+x+1]+256==up[i] ) ||
             (mas[(y-2)*30+x+1]+256==niz[i]) )
                    return 0;
            if(mas[(y-1)*30+x+2]+256==lev[i])
                mark1=11;
            if(mas[(y-1)*30+x+2]+256==182)
                mark1=100;
            if(mas[(y-1)*30+x+2]==32)
                mark1=10;
            if(mas[(y+2)*30+x-1]+256==up[i])
                mark2=11;
            if(mas[(y+2)*30+x-1]==32)
                mark2=10;
            if(mas[(y+2)*30+x-1]+256==207)
                mark2=100;
        }
        sum=mark1+mark2;
        if ( (sum==21) || (sum==22) )
            return 1;
        if ( sum==111 )
            return 2;
        return 0;
    case 2:
        if( (mas[(y-1)*30+x-1]!=32) || (mas[(y-1)*30+x]!=32) ||
         (mas[(y-1)*30+x+1]!=32) || (mas[y*30+x+1]!=32)
               || (mas[(y+1)*30+x+1]!=32) )
               return 0;
        for(i=0;i<7;i++)
        {
            if ( (mas[(y+1)*30+x]+256==pr[i]) || 
            (mas[(y+1)*30+x+2]+256==lev[i]) ||
             (mas[y*30+x]+256==pr[i]) || (mas[y*30+x+2]+256==lev[i]) ||
              (mas[(y-1)*30+x+2]+256==lev[i]) ||
               (mas[(y-2)*30+x+1]+256==niz[i]) ||
               (mas[(y-2)*30+x]+256==niz[i]) || (mas[y*30+x]+256==up[i]) ||
                (mas[y*30+x-1]+256==up[i] ) ||
                 (mas[(y-2)*30+x-1]+256==niz[i]) )
                    return 0;
            if(mas[(y-1)*30+x-2]+256==pr[i])
                mark1=11;
            if(mas[(y-1)*30+x-2]+256==199)
                mark1=100;
            if(mas[(y-1)*30+x-2]==32)
                mark1=10;
            if(mas[(y+2)*30+x+1]+256==up[i])
                mark2=11;
            if(mas[(y+2)*30+x+1]+256==207)
                mark2=100;
            if(mas[(y+2)*30+x+1]==32)
                mark2=10;
        }
        sum=mark1+mark2;
        if ( (sum==21) || (sum==22) )
            return 1;
        if ( sum==111 )
            return 2;
        return 0;
    case 3:
        if( (mas[(y+1)*30+x-1]!=32) || (mas[(y+1)*30+x]!=32) ||
         (mas[(y+1)*30+x+1]!=32) || (mas[y*30+x+1]!=32) ||
          (mas[(y-1)*30+x+1]!=32) )
               return 0;
        for(i=0;i<7;i++)
        {
            if ( (mas[(y+2)*30+x-1]+256==up[i]) ||
            (mas[y*30+x-1]+256==niz[i]) ||
            (mas[y*30+x]+256==niz[i]) || (mas[(y+2)*30+x]+256==up[i]) ||
            (mas[(y+2)*30+x+1]+256==up[i]) ||
            (mas[(y+1)*30+x+2]+256==lev[i]) ||
            (mas[y*30+x]+256==pr[i]) || (mas[y*30+x+2]+256==lev[i]) ||
            (mas[(y-1)*30+x]+256==pr[i] ) ||
            (mas[(y-1)*30+x+2]+256==lev[i]) )
                    return 0;
            if(mas[(y-2)*30+x+1]+256==niz[i])
                mark1=11;
            if(mas[(y-2)*30+x+1]+256==209)
                mark1=100;
            if(mas[(y-2)*30+x+1]==32)
                mark1=10;
            if(mas[(y+1)*30+x-2]+256==pr[i])
                mark2=11;
            if(mas[(y+1)*30+x-2]+256==199)
                mark2=100;
            if(mas[(y+1)*30+x-2]==32)
                mark2=10;
        }
        sum=mark1+mark2;
        if ( (sum==21) || (sum==22) )
            return 1;
        if ( sum==111 )
            return 2;
        return 0;
    case 4:
        if( (mas[(y-1)*30+x-1]!=32) || (mas[y*30+x-1]!=32) ||
         (mas[(y+1)*30+x-1]!=32) || (mas[(y+1)*30+x]!=32) ||
          (mas[(y+1)*30+x+1]!=32) )
               return 0;
        for(i=0;i<7;i++)
        {
            if ( (mas[(y-1)*30+x-2]+256==pr[i]) ||
             (mas[(y-1)*30+x]+256==lev[i]) ||
             (mas[y*30+x-2]+256==pr[i]) || (mas[y*30+x]+256==lev[i]) || 
             (mas[(y+1)*30+x-2]+256==pr[i]) ||
              (mas[(y+2)*30+x-1]+256==up[i]) ||
              (mas[(y+2)*30+x]+256==up[i]) || (mas[y*30+x]+256==niz[i]) ||
               (mas[y*30+x+1]+256==niz[i] ) ||
                (mas[(y+2)*30+x+1]+256==up[i]) )
                    return 0;
            if(mas[(y-2)*30+x-1]+256==niz[i])
                mark1=11;
            if(mas[(y-2)*30+x-1]+256==209)
                mark1=100;
            if(mas[(y-2)*30+x-1]==32)
                mark1=10;
            if(mas[(y+1)*30+x+2]+256==lev[i])
                mark2=11;
            if(mas[(y+1)*30+x+2]+256==199)
                mark2=100;
            if(mas[(y+1)*30+x+2]==32)
                mark2=10;
        }
        sum=mark1+mark2;
        if ( (sum==21) || (sum==22) )
            return 1;
        if ( sum==111 )
            return 2;
        return 0;
    case 5:
        if( (mas[(y-1)*30+x]!=32) || (mas[y*30+x]!=32) ||
         (mas[(y+1)*30+x]!=32) )
               return 0;
        for(i=0;i<7;i++)
        {
            if ( (mas[(y+1)*30+x-1]+256==pr[i]) || 
            (mas[(y+1)*30+x+1]+256==lev[i]) ||
             (mas[y*30+x-1]+256==pr[i]) || (mas[y*30+x+1]+256==lev[i]) ||
              (mas[(y-1)*30+x-1]+256==pr[i])
                 || (mas[(y-1)*30+x+1]+256==lev[i]) )
                    return 0;
            if(mas[(y-2)*30+x]+256==niz[i])
                mark1=11;
            if(mas[(y-2)*30+x]+256==209)
                mark1=100;
            if(mas[(y-2)*30+x]==32)
                mark1=10;
            if(mas[(y+2)*30+x]+256==up[i])
                mark2=11;
            if(mas[(y+2)*30+x]+256==207)
                mark2=100;
            if(mas[(y+2)*30+x]==32)
                mark2=10;
        }
        sum=mark1+mark2;
        if ( (sum==21) || (sum==22) )
            return 1;
        if ( sum==111 )
            return 2;
        return 0;
    case 6:
        if((mas[y*30+x-1]!=32) || (mas[y*30+x]!=32) || (mas[y*30+x+1]!=32))
               return 0;
        for(i=0;i<7;i++)
        {
            if ( (mas[(y+1)*30+x-1]+256==up[i]) || 
            (mas[(y+1)*30+x]+256==up[i]) ||
             (mas[(y+1)*30+x+1]+256==up[i]) ||
              (mas[(y-1)*30+x-1]+256==niz[i]) ||
              (mas[(y-1)*30+x]+256==niz[i])
                 || (mas[(y-1)*30+x+1]+256==niz[i]) )
                    return 0;
            if(mas[y*30+x+2]+256==lev[i])
                mark1=11;
            if(mas[y*30+x+2]+256==182)
                mark1=100;
            if(mas[y*30+x+2]==32)
                mark1=10;
            if(mas[y*30+x-2]+256==pr[i])
                mark2=11;
            if(mas[y*30+x-2]+256==199)
                mark2=100;
            if(mas[y*30+x-2]==32)
                mark2=10;
        }
        sum=mark1+mark2;

        if ( (sum==21) || (sum==22))
            return 1;
        if ( sum==111 )
            return 2;
        return 0;
    case 7:
        if( (mas[(y-1)*30+x]!=32) || (mas[y*30+x-1]!=32) ||
         (mas[(y+1)*30+x]!=32) ||
         (mas[y*30+x+1]!=32)
         || (mas[y*30+x]!=32) )
               return 0;
        for(i=0;i<7;i++)
        {
            if ( (mas[(y-1)*30+x-1]+256==pr[i]) ||
             (mas[(y-1)*30+x-1]+256==niz[i]) ||
             (mas[(y-1)*30+x+1]+256==lev[i]) || 
             (mas[(y-1)*30+x+1]+256==niz[i]) ||
              (mas[(y+1)*30+x-1]+256==pr[i])
                 || (mas[(y+1)*30+x-1]+256==up[i]) ||
                  (mas[(y+1)*30+x+1]+256==up[i]) ||
                   (mas[(y+1)*30+x+1]+256==lev[i]) )
                    return 0;
            if(mas[(y-2)*30+x]+256==niz[i])
                mark1=11;
            if(mas[(y-2)*30+x]+256==209)
                mark1=100;
            if(mas[(y-2)*30+x]==32)
                mark1=10;
            if(mas[y*30+x-2]+256==pr[i])
                mark2=11;
            if(mas[y*30+x-2]+256==199)
                mark2=100;
            if(mas[y*30+x-2]==32)
                mark2=10;
            if(mas[y*30+x+2]+256==lev[i])
                mark3=11;
            if(mas[y*30+x+2]+256==182)
                mark3=100;
            if(mas[y*30+x+2]==32)
                mark3=10;
            if(mas[(y+2)*30+x]+256==up[i])
                mark4=11;
            if(mas[(y+2)*30+x]+256==207)
                mark4=100;
            if(mas[(y+2)*30+x]==32)
                mark4=10;
        }
        sum=mark1+mark2+mark3+mark4;
        if ( (sum>=41) && (sum<=44) )
            return 1;
        if( (sum>=131)&&(sum<=133) )
            return 2;
        if( (sum>=211) && (sum<=222) )
            return 3;
        return 0;
    case 8:
        if( (mas[(y-1)*30+x-1]!=32) || (mas[y*30+x-1]!=32) ||
         (mas[(y+1)*30+x-1]!=32)
         || (mas[y*30+x]!=32)
               || (mas[y*30+x+1]!=32) )
               return 0;
        for(i=0;i<7;i++)
        {
            if ( (mas[(y+1)*30+x-2]+256==pr[i]) ||
             (mas[y*30+x-2]+256==pr[i]) ||
             (mas[(y-1)*30+x-2]+256==pr[i]) ||
              (mas[(y-1)*30+x]+256==lev[i]) ||
              (mas[(y-1)*30+x]+256==niz[i])
                 || (mas[(y-1)*30+x+1]+256==niz[i]) ||
                  (mas[(y+1)*30+x]+256==up[i]) ||
                  (mas[(y+1)*30+x]+256==lev[i]) ||
                   (mas[(y+1)*30+x+1]+256==up[i] ) )
                    return 0;
            if(mas[(y-2)*30+x-1]+256==niz[i])
                mark1=11;
            if(mas[(y-2)*30+x-1]+256==209)
                mark1=100;
            if(mas[(y-2)*30+x-1]==32)
                mark1=10;
            if(mas[(y+2)*30+x-1]+256==up[i])
                mark2=11;
            if(mas[(y+2)*30+x-1]+256==207)
                mark2=100;
            if(mas[(y+2)*30+x-1]==32)
                mark2=10;
            if(mas[y*30+x+2]+256==lev[i])
                mark3=11;
            if(mas[y*30+x+2]+256==182)
                mark3=100;
            if(mas[y*30+x+2]==32)
                mark3=10;
        }
        sum=mark1+mark2+mark3;
        if ( (sum>=31) && (sum<=33) )
            return 1;
        if ( (sum>=121) && (sum<=122)  )
            return 2;
        if( sum==211)
            return 3;
        return 0;
    case 9:
        if( (mas[(y+1)*30+x-1]!=32) || (mas[(y+1)*30+x]!=32) ||
         (mas[(y+1)*30+x+1]!=32) || (mas[y*30+x]!=32) ||
          (mas[(y-1)*30+x]!=32) )
               return 0;
        for(i=0;i<7;i++)
        {
            if ( (mas[(y-1)*30+x-1]+256==pr[i]) ||
             (mas[y*30+x-1]+256==pr[i]) ||
             (mas[y*30+x-1]+256==niz[i]) || (mas[(y-1)*30+x+1]+256==lev[i])
              || (mas[y*30+x+1]+256==lev[i])
                || (mas[y*30+x+1]+256==niz[i]) || 
                (mas[(y+2)*30+x-1]+256==up[i]) ||
                 (mas[(y+2)*30+x]+256==up[i]) ||
                  (mas[(y+2)*30+x+1]+256==up[i]) )
                    return 0;
            if(mas[(y-2)*30+x]+256==niz[i])
                mark1=11;
            if(mas[(y-2)*30+x]+256==209)
                mark1=100;
            if(mas[(y-2)*30+x]==32)
                mark1=10;
            if(mas[(y+1)*30+x-2]+256==pr[i])
                mark2=11;
            if(mas[(y+1)*30+x-2]+256==199)
                mark2=100;
            if(mas[(y+1)*30+x-2]==32)
                mark2=10;
            if(mas[(y+1)*30+x+2]+256==lev[i])
                mark3=11;
            if(mas[(y+1)*30+x+2]+256==182)
                mark3=100;
            if(mas[(y+1)*30+x+2]==32)
                mark3=10;
        }
        sum=mark1+mark2+mark3;
        if ( (sum>=31) && (sum<=33) )
            return 1;
        if ( (sum>=121) && (sum<=122) )
            return 2;
        if( sum==211)
            return 3;
        return 0;
    case 10:
        if( (mas[(y-1)*30+x+1]!=32) || (mas[y*30+x+1]!=32) ||
         (mas[(y+1)*30+x+1]!=32)|| (mas[y*30+x]!=32) || (mas[y*30+x-1]!=32) )
               return 0;
        for(i=0;i<7;i++)
        {
            if ( (mas[(y-1)*30+x-1]+256==niz[i]) ||
             (mas[(y-1)*30+x]+256==niz[i]) ||
             (mas[(y-1)*30+x-1]+256==pr[i]) ||
              (mas[(y-1)*30+x+2]+256==lev[i]) ||
              (mas[y*30+x+2]+256==lev[i])
                || (mas[(y+1)*30+x+2]+256==lev[i]) ||
                 (mas[(y+1)*30+x-1]+256==up[i])
                 || (mas[(y+1)*30+x]+256==up[i]) ||
                  (mas[(y+1)*30+x]+256==pr[i]) )
                    return 0;
            if(mas[(y-2)*30+x+1]+256==niz[i])
                mark1=11;
            if(mas[(y-2)*30+x+1]+256==209)
                mark1=100;
            if(mas[(y-2)*30+x+1]==32)
                mark1=10;
            if(mas[(y+2)*30+x+1]+256==up[i])
                mark2=11;
            if(mas[(y+2)*30+x+1]+256==207)
                mark2=100;
            if(mas[(y+2)*30+x+1]==32)
                mark2=10;
            if(mas[y*30+x-2]+256==pr[i])
                mark3=11;
            if(mas[y*30+x-2]+256==199)
                mark3=100;
            if(mas[y*30+x-2]==32)
                mark3=10;
        }
        sum=mark1+mark2+mark3;
        if ( (sum>=31) && (sum<=33) )
            return 1;
        if ( (sum>=121) && (sum<=122) )
            return 2;
        if( sum==211)
            return 3;
        return 0;
    case 11:
        if( (mas[(y-1)*30+x-1]!=32) || (mas[(y-1)*30+x]!=32) ||
         (mas[(y-1)*30+x+1]!=32) || (mas[y*30+x]!=32) ||
          (mas[(y+1)*30+x]!=32) )
               return 0;
        for(i=0;i<7;i++)
        {
            if ( (mas[(y-2)*30+x-1]+256==niz[i]) ||
             (mas[(y-2)*30+x]+256==niz[i]) ||
             (mas[(y-2)*30+x+1]+256==niz[i]) || (mas[y*30+x-1]+256==pr[i])
              || (mas[y*30+x-1]+256==up[i]) || (mas[y*30+x+1]+256==lev[i])
               || (mas[y*30+x+1]+256==up[i]) || 
               (mas[(y+1)*30+x+1]+256==lev[i]) ||
               (mas[(y+1)*30+x-1]+256==pr[i]) )
                    return 0;
            if(mas[(y+2)*30+x]+256==up[i])
                mark1=11;
            if(mas[(y+2)*30+x]+256==207)
                mark1=100;
            if(mas[(y+2)*30+x]==32)
                mark1=10;
            if(mas[(y-1)*30+x+2]+256==lev[i])
                mark2=11;
            if(mas[(y-1)*30+x+2]+256==182)
                mark2=100;
            if(mas[(y-1)*30+x+2]==32)
                mark2=10;
            if(mas[(y-1)*30+x-2]+256==pr[i])
                mark3=11;
            if(mas[(y-1)*30+x-2]+256==199)
                mark3=100;
            if(mas[(y-1)*30+x-2]==32)
                mark3=10;
        }
        sum=mark1+mark2+mark3;
        if ( (sum>=31) && (sum<=33) )
            return 1;
        if ( (sum>=121) && (sum<=122) )
            return 2;
        if( sum==211)
            return 3;
        return 0;
    case 12:
        if( (mas[(y-1)*30+x]!=32) || (mas[y*30+x]!=32) ||
         (mas[(y+1)*30+x]!=32) )
               return 0;
        for(i=0;i<7;i++)
        {
            if ( (mas[(y-1)*30+x-1]+256==pr[i]) ||
             (mas[(y-2)*30+x]+256==niz[i]) || (mas[y*30+x-1]+256==pr[i]) ||
              (mas[(y+1)*30+x-1]+256==pr[i]) || 
              (mas[y*30+x+1]+256==lev[i]) ||
               (mas[(y+1)*30+x+1]+256==lev[i]) )
                    return 0;
            if(mas[(y-1)*30+x+1]+256==lev[i])
                mark1=11;
            if(mas[(y-1)*30+x+1]+256==182)
                mark1=100;
            if(mas[(y-1)*30+x+1]==32)
                mark1=10;
            if(mas[(y+2)*30+x]+256==up[i])
                mark2=11;
            if(mas[(y+2)*30+x]+256==207)
                mark2=100;
            if(mas[(y+2)*30+x]==32)
                mark2=10;
        }
        sum=mark1+mark2;
        if ( (sum==21) || (sum==22) )
            return 1;
        if ( sum==111 )
            return 2;
        return 0;
    case 13:
        if( (mas[y*30+x-1]!=32) || (mas[y*30+x]!=32) ||(mas[y*30+x+1]!=32))
               return 0;
        for(i=0;i<7;i++)
        {
            if ( (mas[(y-1)*30+x-1]+256==niz[i]) ||
             (mas[(y-1)*30+x]+256==niz[i]) || 
             (mas[(y-1)*30+x+1]+256==niz[i]) || 
             (mas[y*30+x+2]+256==lev[i]) || 
             (mas[(y+1)*30+x-1]+256==up[i]) ||
              (mas[(y+1)*30+x]+256==up[i]) )
                    return 0;
            if(mas[y*30+x-2]+256==pr[i])
                mark1=11;
            if(mas[y*30+x-2]+256==199)
                mark1=100;
            if(mas[y*30+x-2]==32)
                mark1=10;
            if(mas[(y+1)*30+x+1]+256==up[i])
                mark2=11;
            if(mas[(y+1)*30+x+1]+256==207)
                mark2=100;
            if(mas[(y+1)*30+x+1]==32)
                mark2=10;
        }
        sum=mark1+mark2;
        if ( (sum==21) || (sum==22) )
            return 1;
        if ( sum==111 )
            return 2;
        return 0;
    case 14:
        if( (mas[(y-1)*30+x]!=32) || (mas[y*30+x]!=32) || 
        (mas[(y+1)*30+x]!=32) )
               return 0;
        for(i=0;i<7;i++)
        {
            if ( (mas[(y-1)*30+x-1]+256==pr[i]) ||
             (mas[y*30+x-1]+256==pr[i]) || (mas[(y+2)*30+x]+256==up[i]) ||
              (mas[(y-1)*30+x+1]+256==lev[i]) ||
               (mas[y*30+x+1]+256==lev[i]) ||
             (mas[(y+1)*30+x+1]+256==lev[i]) )
                    return 0;
            if(mas[(y-2)*30+x]+256==niz[i])
                mark1=11;
            if(mas[(y-2)*30+x]+256==209)
                mark1=100;
            if(mas[(y-2)*30+x]==32)
                mark1=10;
            if(mas[(y+1)*30+x-1]+256==pr[i])
                mark2=11;
            if(mas[(y+1)*30+x-1]+256==199)
                mark2=100;
            if(mas[(y+1)*30+x-1]==32)
                mark2=10;
        }
        sum=mark1+mark2;
        if ( (sum==21) || (sum==22) )
            return 1;
        if ( sum==111 )
            return 2;
        return 0;
    case 15:
        if( (mas[y*30+x-1]!=32) || (mas[y*30+x]!=32) ||(mas[y*30+x+1]!=32))
               return 0;
        for(i=0;i<7;i++)
        {
            if ( (mas[y*30+x-2]+256==pr[i]) ||
             (mas[(y-1)*30+x]+256==niz[i]) || 
             (mas[(y-1)*30+x+1]+256==niz[i]) ||
              (mas[(y+1)*30+x-1]+256==up[i]) ||
               (mas[(y+1)*30+x]+256==up[i]) || 
            (mas[(y+1)*30+x+1]+256==up[i]) )
                    return 0;
            if(mas[(y-1)*30+x-1]+256==niz[i])
                mark1=11;
            if(mas[(y-1)*30+x-1]+256==209)
                mark1=100;
            if(mas[(y-1)*30+x-1]==32)
                mark1=10;
            if(mas[y*30+x+2]+256==lev[i])
                mark2=11;
            if(mas[y*30+x+2]+256==182)
                mark2=100;
            if(mas[y*30+x+2]==32)
                mark2=10;
        }
        sum=mark1+mark2;
        if ( (sum==21) || (sum==22) )
            return 1;
        if ( sum==111 )
            return 2;
        return 0;
    case 16:
        if( (mas[(y-1)*30+x]!=32) || (mas[y*30+x]!=32) ||
         (mas[(y+1)*30+x]!=32) )
               return 0;
        for(i=0;i<7;i++)
        {
            if ( (mas[(y-1)*30+x+1]+256==lev[i]) || 
            (mas[(y-2)*30+x]+256==niz[i]) || (mas[y*30+x-1]+256==pr[i]) ||
             (mas[(y+1)*30+x-1]+256==pr[i]) || (mas[y*30+x+1]+256==lev[i])
              || (mas[(y+1)*30+x+1]+256==lev[i]) )
                    return 0;
            if(mas[(y-1)*30+x-1]+256==pr[i])
                mark1=11;
            if(mas[(y-1)*30+x-1]+256==199)
                mark1=100;
            if(mas[(y-1)*30+x-1]==32)
                mark1=10;
            if(mas[(y+2)*30+x]+256==up[i])
                mark2=11;
            if(mas[(y+2)*30+x]+256==207)
                mark2=100;
            if(mas[(y+2)*30+x]==32)
                mark2=10;
        }
        sum=mark1+mark2;
        if ( (sum==21) || (sum==22) )
            return 1;
        if ( sum==111 )
            return 2;
        return 0;
    case 17:
        if( (mas[y*30+x-1]!=32) || (mas[y*30+x]!=32) ||(mas[y*30+x+1]!=32))
               return 0;
        for(i=0;i<7;i++)
        {
            if ( (mas[(y-1)*30+x-1]+256==niz[i]) ||
             (mas[(y-1)*30+x]+256==niz[i]) ||
              (mas[(y+1)*30+x+1]+256==up[i]) ||
               (mas[y*30+x+2]+256==lev[i]) || 
               (mas[(y+1)*30+x-1]+256==up[i]) || 
               (mas[(y+1)*30+x]+256==up[i]) )
                    return 0;
            if(mas[y*30+x-2]+256==pr[i])
                mark1=11;
            if(mas[y*30+x-2]+256==199)
                mark1=100;
            if(mas[y*30+x-2]==32)
                mark1=10;
            if(mas[(y-1)*30+x+1]+256==niz[i])
                mark2=11;
            if(mas[(y-1)*30+x+1]+256==209)
                mark2=100;
            if(mas[(y-1)*30+x+1]==32)
                mark2=10;
        }
        sum=mark1+mark2;
        if ( (sum==21) || (sum==22) )
            return 1;
        if ( sum==111 )
            return 2;
        return 0;
    case 18:
        if( (mas[(y-1)*30+x]!=32) || (mas[y*30+x]!=32) ||
         (mas[(y+1)*30+x]!=32) )
               return 0;
        for(i=0;i<7;i++)
        {
            if ( (mas[(y-1)*30+x-1]+256==pr[i]) || (mas[y*30+x-1]+256==pr[i]) || (mas[(y+1)*30+x-1]+256==pr[i]) ||
             (mas[(y+2)*30+x]+256==up[i]) || (mas[y*30+x+1]+256==lev[i]) ||
              (mas[(y-1)*30+x+1]+256==lev[i]) )
                    return 0;
            if(mas[(y-2)*30+x]+256==niz[i])
                mark1=11;
            if(mas[(y-2)*30+x]+256==209)
                mark1=100;
            if(mas[(y-2)*30+x]==32)
                mark1=10;
            if(mas[(y+1)*30+x+1]+256==lev[i])
                mark2=11;
            if(mas[(y+1)*30+x+1]+256==182)
                mark2=100;
            if(mas[(y+1)*30+x+1]==32)
                mark2=10;
        }
        sum=mark1+mark2;
        if ( (sum==21) || (sum==22) )
            return 1;
        if ( sum==111 )
            return 2;
        return 0;
    case 19:
        if( (mas[y*30+x-1]!=32) || (mas[y*30+x]!=32) ||
         (mas[y*30+x+1]!=32) )
               return 0;
        for(i=0;i<7;i++)
        {
            if ( (mas[y*30+x-2]+256==pr[i]) ||
             (mas[(y-1)*30+x]+256==niz[i]) || 
             (mas[(y-1)*30+x+1]+256==niz[i]) ||
              (mas[(y-1)*30+x-1]+256==niz[i]) ||
               (mas[(y+1)*30+x]+256==up[i]) || 
            (mas[(y+1)*30+x+1]+256==up[i]) )
                    return 0;
            if(mas[(y+1)*30+x-1]+256==up[i])
                mark1=11;
            if(mas[(y+1)*30+x-1]+256==207)
                mark1=100;
            if(mas[(y+1)*30+x-1]==32)
                mark1=10;
            if(mas[y*30+x+2]+256==lev[i])
                mark2=11;
            if(mas[y*30+x+2]+256==182)
                mark2=100;
            if(mas[y*30+x+2]==32)
                mark2=10;
        }
        sum=mark1+mark2;
        if ( (sum==21) || (sum==22) )
            return 1;
        if ( sum==111 )
            return 2;
        return 0;
    case 20:
        if( (mas[(y-1)*30+x+1]!=32) || (mas[y*30+x+1]!=32) ||
         (mas[(y+1)*30+x]!=32) || (mas[y*30+x]!=32)
               || (mas[(y-1)*30+x]!=32) )
               return 0;
        for(i=0;i<7;i++)
        {
            if ( (mas[(y-2)*30+x+1]+256==niz[i]) ||
             (mas[(y-2)*30+x]+256==niz[i]) ||
              (mas[(y-1)*30+x-1]+256==pr[i]) || 
              (mas[y*30+x-1]+256==pr[i]) || 
              (mas[(y+1)*30+x-1]+256==pr[i])
                || (mas[(y+1)*30+x+1]+256==lev[i]) || 
                (mas[(y+1)*30+x+1]+256==up[i]) )
                    return 0;
            if(mas[(y-1)*30+x+2]+256==lev[i])
                mark1=11;
            if(mas[(y-1)*30+x+2]+256==182)
                mark1=100;
            if(mas[(y-1)*30+x+2]==32)
                mark1=10;
            if(mas[y*30+x+2]+256==lev[i])
                mark2=11;
            if(mas[y*30+x+2]+256==182)
                mark2=100;
            if(mas[y*30+x+2]==32)
                mark2=10;
            if(mas[(y+2)*30+x]+256==up[i])
                mark3=11;
            if(mas[(y+2)*30+x]+256==207)
                mark3=100;
            if(mas[(y+2)*30+x]==32)
                mark3=10;
        }
        sum=mark1+mark2+mark3;
        if ( (sum>=31) && (sum<=33) )
            return 1;
        if ( (sum>=121) && (sum<=122) )
            return 2;
        if( sum==211)
            return 3;
        return 0;
    case 21:
        if( (mas[y*30+x+1]!=32) || (mas[y*30+x-1]!=32) || (mas[y*30+x]!=32)
         || (mas[(y+1)*30+x]!=32)
               || (mas[(y+1)*30+x+1]!=32) )
               return 0;
        for(i=0;i<7;i++)
        {
            if ( (mas[(y-1)*30+x+1]+256==niz[i]) || 
            (mas[(y-1)*30+x]+256==niz[i]) ||
             (mas[(y-1)*30+x-1]+256==niz[i]) || 
             (mas[y*30+x+2]+256==lev[i]) ||
              (mas[(y+1)*30+x+2]+256==lev[i])
                || (mas[(y+1)*30+x-1]+256==up[i]) ||
                 (mas[(y+1)*30+x-1]+256==pr[i]) )
                    return 0;
            if(mas[(y+2)*30+x+1]+256==up[i])
                mark1=11;
            if(mas[(y+2)*30+x+1]+256==207)
                mark1=100;
            if(mas[(y+2)*30+x+1]==32)
                mark1=10;
            if(mas[(y+2)*30+x]+256==up[i])
                mark2=11;
            if(mas[(y+2)*30+x]+256==207)
                mark2=100;
            if(mas[(y+2)*30+x]==32)
                mark2=10;
            if(mas[y*30+x-2]+256==pr[i])
                mark3=11;
            if(mas[y*30+x-2]+256==199)
                mark3=100;
            if(mas[y*30+x-2]==32)
                mark3=10;
        }
        sum=mark1+mark2+mark3;
        if ( (sum>=31) && (sum<=33) )
            return 1;
        if ( (sum>=121) && (sum<=122) )
            return 2;
        if( sum==211)
            return 3;
        return 0;
    case 22:
        if( (mas[y*30+x-1]!=32) || (mas[(y+1)*30+x-1]!=32) || 
        (mas[y*30+x]!=32) || (mas[(y+1)*30+x]!=32)
               || (mas[(y-1)*30+x]!=32) )
               return 0;
        for(i=0;i<7;i++)
        {
            if ( (mas[(y-1)*30+x-1]+256==niz[i]) ||
             (mas[(y-1)*30+x-1]+256==pr[i]) || 
             (mas[(y-1)*30+x+1]+256==lev[i]) ||
              (mas[y*30+x+1]+256==lev[i]) || 
              (mas[(y+1)*30+x+1]+256==lev[i])
                || (mas[(y+2)*30+x-1]+256==up[i]) ||
                 (mas[(y+2)*30+x]+256==up[i]) )
                    return 0;
            if(mas[(y+1)*30+x-2]+256==pr[i])
                mark1=11;
            if(mas[(y+1)*30+x-2]+256==199)
                mark1=100;
            if(mas[(y+1)*30+x-2]==32)
                mark1=10;
            if(mas[(y-2)*30+x]+256==niz[i])
                mark2=11;
            if(mas[(y-2)*30+x]+256==209)
                mark2=100;
            if(mas[(y-2)*30+x]==32)
                mark2=10;
            if(mas[y*30+x-2]+256==pr[i])
                mark3=11;
            if(mas[y*30+x-2]+256==199)
                mark3=100;
            if(mas[y*30+x-2]==32)
                mark3=10;
        }
        sum=mark1+mark2+mark3;
        if ( (sum>=31) && (sum<=33) )
            return 1;
        if ( (sum>=121) && (sum<=122) )
            return 2;
        if( sum==211)
            return 3;
        return 0;
    case 23:
        if( (mas[y*30+x+1]!=32) || (mas[y*30+x-1]!=32) ||
         (mas[y*30+x]!=32) || (mas[(y-1)*30+x]!=32)
               || (mas[(y-1)*30+x-1]!=32) )
               return 0;
        for(i=0;i<7;i++)
        {
            if ( (mas[(y-1)*30+x+1]+256==niz[i]) ||
             (mas[(y-1)*30+x+1]+256==lev[i]) ||
              (mas[(y+1)*30+x-1]+256==up[i]) ||
               (mas[y*30+x-2]+256==pr[i]) || 
               (mas[(y-1)*30+x-2]+256==pr[i])
                || (mas[(y+1)*30+x]+256==up[i]) ||
                 (mas[(y+1)*30+x+1]+256==up[i]) )
                    return 0;
            if(mas[(y-2)*30+x-1]+256==niz[i])
                mark1=11;
            if(mas[(y-2)*30+x-1]+256==209)
                mark1=100;
            if(mas[(y-2)*30+x-1]==32)
                mark1=10;
            if(mas[(y-2)*30+x]+256==niz[i])
                mark2=11;
            if(mas[(y-2)*30+x]+256==209)
                mark2=100;
            if(mas[(y-2)*30+x]==32)
                mark2=10;
            if(mas[y*30+x+2]+256==lev[i])
                mark3=11;
            if(mas[y*30+x+2]+256==182)
                mark3=100;
            if(mas[y*30+x+2]==32)
                mark3=10;
        }
        sum=mark1+mark2+mark3;
        if ( (sum>=31) && (sum<=33) )
            return 1;
        if ( (sum>=121) && (sum<=122) )
            return 2;
        if( sum==211)
            return 3;
        return 0;
    case 24:
        if( (mas[(y-1)*30+x-1]!=32) || (mas[y*30+x-1]!=32) ||
         (mas[(y+1)*30+x]!=32) || (mas[y*30+x]!=32)
               || (mas[(y-1)*30+x]!=32) )
               return 0;
        for(i=0;i<7;i++)
        {
            if ( (mas[(y-2)*30+x-1]+256==niz[i]) ||
             (mas[(y-2)*30+x]+256==niz[i]) ||
              (mas[(y-1)*30+x+1]+256==lev[i]) ||
               (mas[y*30+x+1]+256==lev[i]) ||
                (mas[(y+1)*30+x+1]+256==lev[i])
                || (mas[(y+1)*30+x-1]+256==pr[i]) ||
                 (mas[(y+1)*30+x-1]+256==up[i]) )
                    return 0;
            if(mas[(y-1)*30+x-2]+256==pr[i])
                mark1=11;
            if(mas[(y-1)*30+x-2]+256==199)
                mark1=100;
            if(mas[(y-1)*30+x-2]==32)
                mark1=10;
            if(mas[y*30+x-2]+256==pr[i])
                mark2=11;
            if(mas[y*30+x-2]+256==199)
                mark2=100;
            if(mas[y*30+x-2]==32)
                mark2=10;
            if(mas[(y+2)*30+x]+256==up[i])
                mark3=11;
            if(mas[(y+2)*30+x]+256==207)
                mark3=100;
            if(mas[(y+2)*30+x]==32)
                mark3=10;
        }
        sum=mark1+mark2+mark3;
        if ( (sum>=31) && (sum<=33) )
            return 1;
        if ( (sum>=121) && (sum<=122) )
            return 2;
        if( sum==211)
            return 3;
        return 0;
    case 25:
        if( (mas[y*30+x+1]!=32) || (mas[y*30+x-1]!=32) ||
         (mas[y*30+x]!=32) || (mas[(y-1)*30+x]!=32)
               || (mas[(y-1)*30+x+1]!=32) )
               return 0;
        for(i=0;i<7;i++)
        {
            if ( (mas[(y-1)*30+x-1]+256==niz[i]) ||
             (mas[(y-1)*30+x-1]+256==pr[i]) ||
              (mas[(y+1)*30+x-1]+256==up[i]) ||
               (mas[y*30+x+2]+256==lev[i]) || 
               (mas[(y-1)*30+x+2]+256==lev[i])
                || (mas[(y+1)*30+x]+256==up[i]) ||
                 (mas[(y+1)*30+x+1]+256==up[i]) )
                    return 0;
            if(mas[(y-2)*30+x+1]+256==niz[i])
                mark1=11;
            if(mas[(y-2)*30+x+1]+256==209)
                mark1=100;
            if(mas[(y-2)*30+x+1]==32)
                mark1=10;
            if(mas[(y-2)*30+x]+256==niz[i])
                mark2=11;
            if(mas[(y-2)*30+x]+256==209)
                mark2=100;
            if(mas[(y-2)*30+x]==32)
                mark2=10;
            if(mas[y*30+x-2]+256==pr[i])
                mark3=11;
            if(mas[y*30+x-2]+256==199)
                mark3=100;
            if(mas[y*30+x-2]==32)
                mark3=10;
        }
        sum=mark1+mark2+mark3;
        if ( (sum>=31) && (sum<=33) )
            return 1;
        if ( (sum>=121) && (sum<=122) )
            return 2;
        if( sum==211)
            return 3;
        return 0;
    case 26:
        if( (mas[y*30+x+1]!=32) || (mas[(y+1)*30+x+1]!=32) ||
         (mas[y*30+x]!=32) || (mas[(y+1)*30+x]!=32)
               || (mas[(y-1)*30+x]!=32) )
               return 0;
        for(i=0;i<7;i++)
        {
            if ( (mas[(y-1)*30+x-1]+256==pr[i]) ||
             (mas[(y-1)*30+x+1]+256==lev[i]) ||
              (mas[(y-1)*30+x+1]+256==niz[i]) ||
               (mas[y*30+x-1]+256==pr[i]) ||
                (mas[(y+1)*30+x-1]+256==pr[i])
                || (mas[(y+2)*30+x+1]+256==up[i]) || 
                (mas[(y+2)*30+x]+256==up[i]) )
                    return 0;
            if(mas[(y+1)*30+x+2]+256==lev[i])
                mark1=11;
            if(mas[(y+1)*30+x+2]+256==182)
                mark1=100;
            if(mas[(y+1)*30+x+2]==32)
                mark1=10;
            if(mas[(y-2)*30+x]+256==niz[i])
                mark2=11;
            if(mas[(y-2)*30+x]+256==209)
                mark2=100;
            if(mas[(y-2)*30+x]==32)
                mark2=10;
            if(mas[y*30+x+2]+256==lev[i])
                mark3=11;
            if(mas[y*30+x+2]+256==182)
                mark3=100;
            if(mas[y*30+x+2]==32)
                mark3=10;
        }
        sum=mark1+mark2+mark3;
        if ( (sum>=31) && (sum<=33) )
            return 1;
        if ( (sum>=121) && (sum<=122) )
            return 2;
        if( sum==211)
            return 3;
        return 0;
    case 27:
        if( (mas[y*30+x+1]!=32) || (mas[y*30+x-1]!=32) ||
         (mas[y*30+x]!=32) || (mas[(y+1)*30+x]!=32)
               || (mas[(y+1)*30+x-1]!=32) )
               return 0;
        for(i=0;i<7;i++)
        {
            if ( (mas[(y-1)*30+x+1]+256==niz[i]) ||
             (mas[(y-1)*30+x-1]+256==niz[i]) || 
             (mas[(y-1)*30+x]+256==niz[i]) ||
             (mas[y*30+x-2]+256==pr[i]) || (mas[(y+1)*30+x-2]+256==pr[i])
                || (mas[(y+1)*30+x+1]+256==up[i]) || 
                (mas[(y+1)*30+x+1]+256==lev[i]) )
                    return 0;
            if(mas[(y+2)*30+x-1]+256==up[i])
                mark1=11;
            if(mas[(y+2)*30+x-1]+256==207)
                mark1=100;
            if(mas[(y+2)*30+x-1]==32)
                mark1=10;
            if(mas[(y+2)*30+x]+256==up[i])
                mark2=11;
            if(mas[(y+2)*30+x]+256==207)
                mark2=100;
            if(mas[(y+2)*30+x]==32)
                mark2=10;
            if(mas[y*30+x+2]+256==lev[i])
                mark3=11;
            if(mas[y*30+x+2]+256==182)
                mark3=100;
            if(mas[y*30+x+2]==32)
                mark3=10;
        }
        sum=mark1+mark2+mark3;
        if ( (sum>=31) && (sum<=33) )
            return 1;
        if ( (sum>=121) && (sum<=122) )
            return 2;
        if( sum==211)
            return 3;
        return 0;
    }
}






    //###########################################################







void z1(int x1,int y1,int znk,char *mas)
{

    switch(znk)
    {
    case 1:
        mas[(y1-1)*30+x1-1]=218;
        mas[(y1-1)*30+x1]=196;
        mas[(y1-1)*30+x1+1]=196;
        mas[y1*30+x1-1]=179;
        mas[(y1+1)*30+x1-1]=179;
        break;
    case 2:
        mas[(y1-1)*30+x1-1]=196;
        mas[(y1-1)*30+x1]=196;
        mas[(y1-1)*30+x1+1]=191;
        mas[y1*30+x1+1]=179;
        mas[(y1+1)*30+x1+1]=179;
        break;
    case 3:
        mas[(y1-1)*30+x1+1]=179;
        mas[y1*30+x1+1]=179;
        mas[(y1+1)*30+x1-1]=196;
        mas[(y1+1)*30+x1]=196;
        mas[(y1+1)*30+x1+1]=217;
        break;
    case 4:
        mas[(y1-1)*30+x1-1]=179;
        mas[y1*30+x1-1]=179;
        mas[(y1+1)*30+x1-1]=192;
        mas[(y1+1)*30+x1]=196;
        mas[(y1+1)*30+x1+1]=196;
        break;
    case 5:
        mas[(y1-1)*30+x1]=179;
        mas[y1*30+x1]=179;
        mas[(y1+1)*30+x1]=179;
        break;
    case 6:
        mas[y1*30+x1-1]=196;
        mas[y1*30+x1]=196;
        mas[y1*30+x1+1]=196;
        break;
    case 7:
        mas[(y1-1)*30+x1]=179;
        mas[y1*30+x1-1]=196;
        mas[y1*30+x1]=197;
        mas[y1*30+x1+1]=196;
        mas[(y1+1)*30+x1]=179;
        break;
    case 8:
        mas[(y1-1)*30+x1-1]=179;
        mas[y1*30+x1-1]=195;
        mas[y1*30+x1]=196;
        mas[y1*30+x1+1]=196;
        mas[(y1+1)*30+x1-1]=179;
        break;
    case 9:
        mas[(y1-1)*30+x1]=179;
        mas[y1*30+x1]=179;
        mas[(y1+1)*30+x1-1]=196;
        mas[(y1+1)*30+x1]=193;
        mas[(y1+1)*30+x1+1]=196;
        break;
    case 10:
        mas[(y1-1)*30+x1+1]=179;
        mas[y1*30+x1-1]=196;
        mas[y1*30+x1]=196;
        mas[y1*30+x1+1]=180;
        mas[(y1+1)*30+x1+1]=179;
        break;
    case 11:
        mas[(y1-1)*30+x1-1]=196;
        mas[(y1-1)*30+x1]=194;
        mas[(y1-1)*30+x1+1]=196;
        mas[y1*30+x1]=179;
        mas[(y1+1)*30+x1]=179;
        break;
    case 12:
        mas[(y1-1)*30+x1]=218;
        mas[y1*30+x1]=179;
        mas[(y1+1)*30+x1]=179;
        break;
    case 13:
        mas[y1*30+x1-1]=196;
        mas[y1*30+x1]=196;
        mas[y1*30+x1+1]=191;
        break;
    case 14:
        mas[(y1-1)*30+x1]=179;
        mas[y1*30+x1]=179;
        mas[(y1+1)*30+x1]=217;
        break;
    case 15:
        mas[y1*30+x1-1]=192;
        mas[y1*30+x1]=196;
        mas[y1*30+x1+1]=196;
        break;
    case 16:
        mas[(y1-1)*30+x1]=191;
        mas[y1*30+x1]=179;
        mas[(y1+1)*30+x1]=179;
        break;
    case 17:
        mas[y1*30+x1-1]=196;
        mas[y1*30+x1]=196;
        mas[y1*30+x1+1]=217;
        break;
    case 18:
        mas[(y1-1)*30+x1]=179;
        mas[y1*30+x1]=179;
        mas[(y1+1)*30+x1]=192;
        break;
    case 19:
        mas[y1*30+x1-1]=218;
        mas[y1*30+x1]=196;
        mas[y1*30+x1+1]=196;
        break;
    case 20:
        mas[(y1-1)*30+x1]=218;
        mas[y1*30+x1]=195;
        mas[(y1+1)*30+x1]=179;
        mas[(y1-1)*30+x1+1]=196;
        mas[y1*30+x1+1]=196;
        break;
    case 21:
        mas[y1*30+x1-1]=196;
        mas[y1*30+x1]=194;
        mas[y1*30+x1+1]=191;
        mas[(y1+1)*30+x1]=179;
        mas[(y1+1)*30+x1+1]=179;
        break;
    case 22:
        mas[(y1-1)*30+x1]=179;
        mas[y1*30+x1]=180;
        mas[(y1+1)*30+x1]=217;
        mas[(y1+1)*30+x1-1]=196;
        mas[y1*30+x1-1]=196;
        break;
    case 23:
        mas[y1*30+x1-1]=192;
        mas[y1*30+x1]=193;
        mas[y1*30+x1+1]=196;
        mas[(y1-1)*30+x1-1]=179;
        mas[(y1-1)*30+x1]=179;
        break;
    case 24:
        mas[(y1-1)*30+x1]=191;
        mas[y1*30+x1]=180;
        mas[(y1+1)*30+x1]=179;
        mas[(y1-1)*30+x1-1]=196;
        mas[y1*30+x1-1]=196;
        break;
    case 25:
        mas[y1*30+x1-1]=196;
        mas[y1*30+x1]=193;
        mas[y1*30+x1+1]=217;
        mas[(y1-1)*30+x1+1]=179;
        mas[(y1-1)*30+x1]=179;
        break;
    case 26:
        mas[(y1-1)*30+x1]=179;
        mas[y1*30+x1]=195;
        mas[(y1+1)*30+x1]=192;
        mas[(y1+1)*30+x1+1]=196;
        mas[y1*30+x1+1]=196;
        break;
    case 27:
        mas[y1*30+x1-1]=218;
        mas[y1*30+x1]=194;
        mas[y1*30+x1+1]=196;
        mas[(y1+1)*30+x1-1]=179;
        mas[(y1+1)*30+x1]=179;
        break;
    }
}


void pishit(int x1, int y1, int *info, int znk,char *mas)
{
    switch(znk)
    {
    case 1:
        if(mas[(y1-1)*30+x1+2]==32)
        {
            info[infok]=y1-1;
            info[infok+1]=x1+2;
        }
        else
        {
            info[infok]=y1+2;
            info[infok+1]=x1-1;
        }
        infok+=2;
        break;
    case 2:
        if(mas[(y1-1)*30+x1-2]==32)
        {
            info[infok]=y1-1;
            info[infok+1]=x1-2;
        }
        else
        {
            info[infok]=y1+2;
            info[infok+1]=x1+1;
        }
        infok+=2;
        break;
    case 3:
        if(mas[(y1-2)*30+x1+1]==32)
        {
            info[infok]=y1-2;
            info[infok+1]=x1+1;
        }
        else
        {
            info[infok]=y1+1;
            info[infok+1]=x1-2;
        }
        infok+=2;
        break;
    case 4:
        if(mas[(y1-2)*30+x1-1]==32)
        {
            info[infok]=y1-2;
            info[infok+1]=x1-1;
        }
        else
        {
            info[infok]=y1+1;
            info[infok+1]=x1+2;
        }
        infok+=2;
        break;
    case 5:
        if(mas[(y1-2)*30+x1]==32)
        {
            info[infok]=y1-2;
            info[infok+1]=x1;
        }
        else
        {
            info[infok]=y1+2;
            info[infok+1]=x1;
        }
        infok+=2;
        break;
    case 6:
        if(mas[y1*30+x1+2]==32)
        {
            info[infok]=y1;
            info[infok+1]=x1+2;
        }
        else
        {
            info[infok]=y1;
            info[infok+1]=x1-2;
        }
        infok+=2;
        break;
    case 7:
        if(mas[(y1-2)*30+x1]==32)
        {
            info[infok]=y1-2;
            info[infok+1]=x1;
            infok+=2;
        }
        if(mas[y1*30+x1+2]==32)
        {
            info[infok]=y1;
            info[infok+1]=x1+2;
            infok+=2;
        }
        if(mas[(y1+2)*30+x1]==32)
        {
            info[infok]=y1+2;
            info[infok+1]=x1;
            infok+=2;
        }
        if(mas[y1*30+x1-2]==32)
        {
            info[infok]=y1;
            info[infok+1]=x1-2;
            infok+=2;
        }
        break;
    case 8:
        if(mas[y1*30+x1+2]==32)
        {
            info[infok]=y1;
            info[infok+1]=x1+2;
            infok+=2;
        }
        if(mas[(y1+2)*30+x1-1]==32)
        {
            info[infok]=y1+2;
            info[infok+1]=x1-1;
            infok+=2;
        }
        if(mas[(y1-2)*30+x1-1]==32)
        {
            info[infok]=y1-2;
            info[infok+1]=x1-1;
            infok+=2;
        }
        break;
    case 9:
        if(mas[(y1-2)*30+x1]==32)
        {
            info[infok]=y1-2;
            info[infok+1]=x1;
            infok+=2;
        }
        if(mas[(y1+1)*30+x1-2]==32)
        {
            info[infok]=y1+1;
            info[infok+1]=x1-2;
            infok+=2;
        }
        if(mas[(y1+1)*30+x1+2]==32)
        {
            info[infok]=y1+1;
            info[infok+1]=x1+2;
            infok+=2;
        }
        break;
    case 10:
        if(mas[y1*30+x1-2]==32)
        {
            info[infok]=y1;
            info[infok+1]=x1-2;
            infok+=2;
        }
        if(mas[(y1+2)*30+x1+1]==32)
        {
            info[infok]=y1+2;
            info[infok+1]=x1+1;
            infok+=2;
        }
        if(mas[(y1-2)*30+x1+1]==32)
        {
            info[infok]=y1-2;
            info[infok+1]=x1+1;
            infok+=2;
        }
        break;
    case 11:
        if(mas[(y1-1)*30+x1-2]==32)
        {
            info[infok]=y1;
            info[infok+1]=x1-2;
            infok+=2;
        }
        if(mas[(y1-1)*30+x1+2]==32)
        {
            info[infok]=y1-1;
            info[infok+1]=x1+2;
            infok+=2;
        }
        if(mas[(y1+2)*30+x1]==32)
        {
            info[infok]=y1+2;
            info[infok+1]=x1;
            infok+=2;
        }
        break;
    case 12:
        if(mas[(y1-1)*30+x1+1]==32)
        {
            info[infok]=y1-1;
            info[infok+1]=x1+1;
        }
        else
        {
            info[infok]=y1+2;
            info[infok+1]=x1;
        }
        infok+=2;
        break;
    case 13:
        if(mas[y1*30+x1-2]==32)
        {
            info[infok]=y1;
            info[infok+1]=x1-2;
        }
        else
        {
            info[infok]=y1+1;
            info[infok+1]=x1+1;
        }
        infok+=2;
        break;
    case 14:
        if(mas[(y1-2)*30+x1]==32)
        {
            info[infok]=y1-2;
            info[infok+1]=x1;
        }
        else
        {
            info[infok]=y1+1;
            info[infok+1]=x1-1;
        }
        infok+=2;
        break;
    case 15:
        if(mas[(y1-1)*30+x1-1]==32)
        {
            info[infok]=y1-1;
            info[infok+1]=x1-1;
        }
        else
        {
            info[infok]=y1;
            info[infok+1]=x1+2;
        }
        infok+=2;
        break;
    case 16:
        if(mas[(y1-1)*30+x1-1]==32)
        {
            info[infok]=y1-1;
            info[infok+1]=x1-1;
        }
        else
        {
            info[infok]=y1+2;
            info[infok+1]=x1;
        }
        infok+=2;
        break;
    case 17:
        if(mas[y1*30+x1-2]==32)
        {
            info[infok]=y1;
            info[infok+1]=x1-2;
        }
        else
        {
            info[infok]=y1-1;
            info[infok+1]=x1+1;
        }
        infok+=2;
        break;
    case 18:
        if(mas[(y1-2)*30+x1]==32)
        {
            info[infok]=y1-2;
            info[infok+1]=x1;
        }
        else
        {
            info[infok]=y1+1;
            info[infok+1]=x1+1;
        }
        infok+=2;
        break;
    case 19:
        if(mas[(y1+1)*30+x1-1]==32)
        {
            info[infok]=y1-1;
            info[infok+1]=x1-1;
        }
        else
        {
            info[infok]=y1;
            info[infok+1]=x1+2;
        }
        infok+=2;
        break;
    case 20:
        if(mas[y1*30+x1+2]==32)
        {
            info[infok]=y1;
            info[infok+1]=x1+2;
            infok+=2;
        }
        if(mas[(y1-1)*30+x1+2]==32)
        {
            info[infok]=y1-1;
            info[infok+1]=x1+2;
            infok+=2;
        }
        if(mas[(y1+2)*30+x1]==32)
        {
            info[infok]=y1+2;
            info[infok+1]=x1;
            infok+=2;
        }
        break;
    case 21:
        if(mas[y1*30+x1-2]==32)
        {
            info[infok]=y1;
            info[infok+1]=x1-2;
            infok+=2;
        }
        if(mas[(y1+2)*30+x1]==32)
        {
            info[infok]=y1+2;
            info[infok+1]=x1;
            infok+=2;
        }
        if(mas[(y1+2)*30+x1+1]==32)
        {
            info[infok]=y1+2;
            info[infok+1]=x1+1;
            infok+=2;
        }
        break;
    case 22:
        if(mas[y1*30+x1-2]==32)
        {
            info[infok]=y1;
            info[infok+1]=x1-2;
            infok+=2;
        }
        if(mas[(y1+1)*30+x1-2]==32)
        {
            info[infok]=y1+1;
            info[infok+1]=x1-2;
            infok+=2;
        }
        if(mas[(y1-2)*30+x1]==32)
        {
            info[infok]=y1-2;
            info[infok+1]=x1;
            infok+=2;
        }
        break;
    case 23:
        if(mas[y1*30+x1+2]==32)
        {
            info[infok]=y1;
            info[infok+1]=x1+2;
            infok+=2;
        }
        if(mas[(y1-2)*30+x1]==32)
        {
            info[infok]=y1-2;
            info[infok+1]=x1;
            infok+=2;
        }
        if(mas[(y1-2)*30+x1-1]==32)
        {
            info[infok]=y1-2;
            info[infok+1]=x1-1;
            infok+=2;
        }
        break;
    case 24:
        if(mas[y1*30+x1-2]==32)
        {
            info[infok]=y1;
            info[infok+1]=x1-2;
            infok+=2;
        }
        if(mas[(y1-1)*30+x1-2]==32)
        {
            info[infok]=y1-1;
            info[infok+1]=x1-2;
            infok+=2;
        }
        if(mas[(y1+2)*30+x1]==32)
        {
            info[infok]=y1+2;
            info[infok+1]=x1;
            infok+=2;
        }
        break;
    case 25:
        if(mas[y1*30+x1-2]==32)
        {
            info[infok]=y1;
            info[infok+1]=x1-2;
            infok+=2;
        }
        if(mas[(y1-2)*30+x1]==32)
        {
            info[infok]=y1-2;
            info[infok+1]=x1;
            infok+=2;
        }
        if(mas[(y1-2)*30+x1+1]==32)
        {
            info[infok]=y1-2;
            info[infok+1]=x1+1;
            infok+=2;
        }
        break;
    case 26:
        if(mas[y1*30+x1+2]==32)
        {
            info[infok]=y1;
            info[infok+1]=x1+2;
            infok+=2;
        }
        if(mas[(y1+1)*30+x1+2]==32)
        {
            info[infok]=y1+1;
            info[infok+1]=x1+2;
            infok+=2;
        }
        if(mas[(y1-2)*30+x1]==32)
        {
            info[infok]=y1-2;
            info[infok+1]=x1;
            infok+=2;
        }
        break;
    case 27:
        if(mas[y1*30+x1+2]==32)
        {
            info[infok]=y1;
            info[infok+1]=x1+2;
            infok+=2;
        }
        if(mas[(y1+2)*30+x1]==32)
        {
            info[infok]=y1+2;
            info[infok+1]=x1;
            infok+=2;
        }
        if(mas[(y1+2)*30+x1-1]==32)
        {
            info[infok]=y1+2;
            info[infok+1]=x1-1;
            infok+=2;
        }
    }
}


    //###########################################################








int chose(int *px, int *py, int *zn, int *info, int znk,char *mas)
{
    int i,j,tmp,ser;
    for(i = 0 ; i < infok - 1; i+=2)
    {
       for(j = 0 ; j < infok - i - 1 ; j+=2)
        {
           if(info[j] > info[j+2]) {
              tmp = info[j];
              info[j] = info[j+2] ;
              info[j+2] = tmp;
              tmp = info[j+1];
              info[j+1] = info[j+3] ;
              info[j+3] = tmp;
           }
        }
    }
    for(i=0;info[i]<15;i+=2)
        ser=i;
    if(info[0]>29-info[infok-2])
    {
        for(i=0;i<ser;i+=2)
        {
            if( (znk>=1) && (znk<=4))
            {
                if(proverka(info[i+1]+1,info[i]-1,1, mas))
                {
                    z1(info[i+1]+1,info[i]-1,1,mas);
                    *px=info[i+1]+1;
                    *py=info[i]-1;
                    *zn=1;
                    return 1;
                }
                if(proverka(info[i+1]-1,info[i]-1,2, mas))
                {
                    z1(info[i+1]-1,info[i]-1,2,mas);
                    *px=info[i+1]-1;
                    *py=info[i]-1;
                    *zn=2;
                    return 1;
                }
                if(proverka(info[i+1]+1,info[i]-1,3, mas))
                {
                    z1(info[i+1]+1,info[i]-1,3,mas);
                    *px=info[i+1]+1;
                    *py=info[i]-1;
                    *zn=3;
                    return 1;
                }
                if(proverka(info[i+1]+1,info[i]-1,4, mas))
                {
                    z1(info[i+1]+1,info[i]-1,4,mas);
                    *px=info[i+1]+1;
                    *py=info[i]-1;
                    *zn=4;
                    return 1;
                }
            }
            if ((znk==5) || (znk==6))
            {
                if(proverka(info[i+1],info[i]-1,5, mas))
                {
                    z1(info[i+1],info[i]-1,5,mas);
                    *px=info[i+1];
                    *py=info[i]-1;
                    *zn=5;
                    return 1;
                }
            }
            if (znk==7)
            {
                if(proverka(info[i+1],info[i]-1,7, mas))
                {
                    z1(info[i+1],info[i]-1,7,mas);
                    *px=info[i+1];
                    *py=info[i]-1;
                    *zn=7;
                    return 1;
                }
                if(proverka(info[i+1]-1,info[i],7, mas))
                {
                    z1(info[i+1]-1,info[i],7,mas);
                    *px=info[i+1]-1;
                    *py=info[i];
                    *zn=7;
                    return 1;
                }
                if(proverka(info[i+1]+1,info[i],7, mas))
                {
                    z1(info[i+1]+1,info[i],7,mas);
                    *px=info[i+1]+1;
                    *py=info[i];
                    *zn=7;
                    return 1;
                }
            }
            if( (znk>=8) && (znk<=11))
            {
                if(proverka(info[i+1]+1,info[i]-1,8, mas))
                {
                    z1(info[i+1]+1,info[i]-1,8,mas);
                    *px=info[i+1]+1;
                    *py=info[i]-1;
                    *zn=8;
                    return 1;
                }
                if(proverka(info[i+1]-1,info[i],8, mas))
                {
                    z1(info[i+1]-1,info[i],8,mas);
                    *px=info[i+1]-1;
                    *py=info[i];
                    *zn=8;
                    return 1;
                }
                if(proverka(info[i+1]+1,info[i]-1,9, mas))
                {
                    z1(info[i+1]+1,info[i]-1,9,mas);
                    *px=info[i+1]+1;
                    *py=info[i]-1;
                    *zn=9;
                    return 1;
                }
                if(proverka(info[i+1]-1,info[i]-1,9, mas))
                {
                    z1(info[i+1]-1,info[i]-1,9,mas);
                    *px=info[i+1]-1;
                    *py=info[i]-1;
                    *zn=9;
                    return 1;
                }
                if(proverka(info[i+1]+1,info[i],10, mas))
                {
                    z1(info[i+1]+1,info[i],10,mas);
                    *px=info[i+1]+1;
                    *py=info[i];
                    *zn=10;
                    return 1;
                }
                if(proverka(info[i+1]-1,info[i]-1,10, mas))
                {
                    z1(info[i+1]-1,info[i]-1,10,mas);
                    *px=info[i+1]-1;
                    *py=info[i]-1;
                    *zn=10;
                    return 1;
                }
                if(proverka(info[i+1],info[i]-1,11, mas))
                {
                    z1(info[i+1],info[i]-1,10,mas);
                    *px=info[i+1];
                    *py=info[i]-1;
                    *zn=11;
                    return 1;
                }
            }

            if( (znk>=12) && (znk<=15))
            {
                if(proverka(info[i+1],info[i]-1,12, mas))
                {
                    z1(info[i+1],info[i]-1,12,mas);
                    *px=info[i+1];
                    *py=info[i]-1;
                    *zn=12;
                    return 1;
                }
                if(proverka(info[i+1],info[i]-1,14, mas))
                {
                    z1(info[i+1]+1,info[i]-1,14,mas);
                    *px=info[i+1]+1;
                    *py=info[i]-1;
                    *zn=14;
                    return 1;
                }
                if(proverka(info[i+1]-1,info[i],15, mas))
                {
                    z1(info[i+1]-1,info[i],15,mas);
                    *px=info[i+1]-1;
                    *py=info[i];
                    *zn=15;
                    return 1;
                }
            }
            if( (znk>=16) && (znk<=19))
            {
                if(proverka(info[i+1],info[i]-1,16, mas))
                {
                    z1(info[i+1],info[i]-1,16,mas);
                    *px=info[i+1];
                    *py=info[i]-1;
                    *zn=16;
                    return 1;
                }
                if(proverka(info[i+1]+1,info[i],17, mas))
                {
                    z1(info[i+1]+1,info[i],17,mas);
                    *px=info[i+1]+1;
                    *py=info[i];
                    *zn=17;
                    return 1;
                }
                if(proverka(info[i+1],info[i]-1,18, mas))
                {
                    z1(info[i+1],info[i]-1,18,mas);
                    *px=info[i+1];
                    *py=info[i]-1;
                    *zn=18;
                    return 1;
                }
            }
            if( (znk>=20) && (znk<=23))
            {
                if(proverka(info[i+1],info[i]-1,20, mas))
                {
                    z1(info[i+1],info[i]-1,20,mas);
                    *px=info[i+1];
                    *py=info[i]-1;
                    *zn=20;
                    return 1;
                }
                if(proverka(info[i+1]+1,info[i]-1,22, mas))
                {
                    z1(info[i+1]+1,info[i]-1,22,mas);
                    *px=info[i+1]+1;
                    *py=info[i]-1;
                    *zn=22;
                    return 1;
                }
                if(proverka(info[i+1]-1,info[i],23, mas))
                {
                    z1(info[i+1]-1,info[i],23,mas);
                    *px=info[i+1]-1;
                    *py=info[i];
                    *zn=23;
                    return 1;
                }
            }
            if( (znk>=24) && (znk<=27))
            {
                if(proverka(info[i+1],info[i]-1,24, mas))
                {
                    z1(info[i+1],info[i]-1,24,mas);
                    *px=info[i+1];
                    *py=info[i]-1;
                    *zn=24;
                    return 1;
                }
                if(proverka(info[i+1]+1,info[i],25, mas))
                {
                    z1(info[i+1]+1,info[i],25,mas);
                    *px=info[i+1]+1;
                    *py=info[i];
                    *zn=25;
                    return 1;
                }
                if(proverka(info[i+1]-1,info[i]-1,27, mas))
                {
                    z1(info[i+1]-1,info[i]-1,27,mas);
                    *px=info[i+1]-1;
                    *py=info[i]-1;
                    *zn=27;
                    return 1;
                }
            }
        }
    }
        for(i=infok-2;i>=ser;i-=2)
        {
            if( (znk>=1) && (znk<=4))
            {
                if(proverka(info[i+1]-1,info[i]+1,1, mas))
                {
                    z1(info[i+1]-1,info[i]+1,1,mas);
                    *px=info[i+1]-1;
                    *py=info[i]+1;
                    *zn=1;
                    return 1;
                }
                if(proverka(info[i+1]+1,info[i]+1,2, mas))
                {
                    z1(info[i+1]+1,info[i]+1,2,mas);
                    *px=info[i+1]+1;
                    *py=info[i]+1;
                    *zn=2;
                    return 1;
                }
                if(proverka(info[i+1]-1,info[i]+1,3, mas))
                {
                    z1(info[i+1]-1,info[i]+1,3,mas);
                    *px=info[i+1]-1;
                    *py=info[i]+1;
                    *zn=3;
                    return 1;
                }
                if(proverka(info[i+1]+1,info[i]+1,4, mas))
                {
                    z1(info[i+1]+1,info[i]+1,4,mas);
                    *px=info[i+1]+1;
                    *py=info[i]+1;
                    *zn=4;
                    return 1;
                }
            }
            if ((znk==5) || (znk==6))
            {
                if(proverka(info[i+1],info[i]+1,5, mas))
                {
                    z1(info[i+1],info[i]+1,5,mas);
                    *px=info[i+1];
                    *py=info[i]+1;
                    *zn=5;
                    return 1;
                }
            }
            if (znk==7)
            {
                if(proverka(info[i+1],info[i]+1,6, mas))
                {
                    z1(info[i+1],info[i]+1,6,mas);
                    *px=info[i+1];
                    *py=info[i]+1;
                    *zn=6;
                    return 1;
                }
                if(proverka(info[i+1]-1,info[i],7, mas))
                {
                    z1(info[i+1]-1,info[i],7,mas);
                    *px=info[i+1]-1;
                    *py=info[i];
                    *zn=7;
                    return 1;
                }
                if(proverka(info[i+1]+1,info[i],6, mas))
                {
                    z1(info[i+1]+1,info[i],6,mas);
                    *px=info[i+1]+1;
                    *py=info[i];
                    *zn=6;
                    return 1;
                }
            }
            if( (znk>=8) && (znk<=11))
            {
                if(proverka(info[i+1]+1,info[i]+1,8, mas))
                {
                    z1(info[i+1]+1,info[i]+1,8,mas);
                    *px=info[i+1]+1;
                    *py=info[i]+1;
                    *zn=8;
                    return 1;
                }
                if(proverka(info[i+1]-1,info[i],8, mas))
                {
                    z1(info[i+1]-1,info[i],8,mas);
                    *px=info[i+1]-1;
                    *py=info[i];
                    *zn=8;
                    return 1;
                }
                if(proverka(info[i+1],info[i]+1,9, mas))
                {
                    z1(info[i+1],info[i]+1,9,mas);
                    *px=info[i+1];
                    *py=info[i]+1;
                    *zn=9;
                    return 1;
                }
                if(proverka(info[i+1]-1,info[i]+1,10, mas))
                {
                    z1(info[i+1]-1,info[i]+1,10,mas);
                    *px=info[i+1]-1;
                    *py=info[i]+1;
                    *zn=10;
                    return 1;
                }
                if(proverka(info[i+1]+1,info[i],10, mas))
                {
                    z1(info[i+1]+1,info[i],10,mas);
                    *px=info[i+1]+1;
                    *py=info[i];
                    *zn=10;
                    return 1;
                }
                if(proverka(info[i+1]+1,info[i]+1,11, mas))
                {
                    z1(info[i+1]+1,info[i]+1,11,mas);
                    *px=info[i+1]+1;
                    *py=info[i]+1;
                    *zn=11;
                    return 1;
                }
                if(proverka(info[i+1]-1,info[i]+1,11, mas))
                {
                    z1(info[i+1]-1,info[i]+1,11,mas);
                    *px=info[i+1]-1;
                    *py=info[i]+1;
                    *zn=11;
                    return 1;
                }
            }

            if( (znk>=12) && (znk<=15))
            {
                if(proverka(info[i+1],info[i]+1,12, mas))
                {
                    z1(info[i+1],info[i]+1,12,mas);
                    *px=info[i+1];
                    *py=info[i]+1;
                    *zn=12;
                    return 1;
                }
                if(proverka(info[i+1]+1,info[i],13, mas))
                {
                    z1(info[i+1]+1,info[i],13,mas);
                    *px=info[i+1]+1;
                    *py=info[i];
                    *zn=13;
                    return 1;
                }
                if(proverka(info[i+1],info[i]+1,14, mas))
                {
                    z1(info[i+1],info[i]+1,14,mas);
                    *px=info[i+1];
                    *py=info[i]+1;
                    *zn=14;
                    return 1;
                }
                if(proverka(info[i+1]+1,info[i],15, mas))
                {
                    z1(info[i+1]+1,info[i],15,mas);
                    *px=info[i+1]+1;
                    *py=info[i];
                    *zn=15;
                    return 1;
                }
            }
            if( (znk>=16) && (znk<=19))
            {
                if(proverka(info[i+1],info[i]-1,16, mas))
                {
                    z1(info[i+1],info[i]-1,16,mas);
                    *px=info[i+1];
                    *py=info[i]-1;
                    *zn=16;
                    return 1;
                }
                if(proverka(info[i+1]-1,info[i],17, mas))
                {
                    z1(info[i+1]-1,info[i],17,mas);
                    *px=info[i+1]-1;
                    *py=info[i];
                    *zn=17;
                    return 1;
                }
                if(proverka(info[i+1],info[i]+1,18, mas))
                {
                    z1(info[i+1],info[i]+1,18,mas);
                    *px=info[i+1];
                    *py=info[i]+1;
                    *zn=18;
                    return 1;
                }
                if(proverka(info[i+1]-1,info[i],19, mas))
                {
                    z1(info[i+1]-1,info[i],19,mas);
                    *px=info[i+1]-1;
                    *py=info[i];
                    *zn=19;
                    return 1;
                }
            }
            if( (znk>=20) && (znk<=23))
            {
                if(proverka(info[i+1]-1,info[i]+1,20, mas))
                {
                    z1(info[i+1]-1,info[i]+1,20,mas);
                    *px=info[i+1]-1;
                    *py=info[i]+1;
                    *zn=20;
                    return 1;
                }
                if(proverka(info[i+1]+1,info[i],21, mas))
                {
                    z1(info[i+1]+1,info[i],21,mas);
                    *px=info[i+1]+1;
                    *py=info[i];
                    *zn=21;
                    return 1;
                }
                if(proverka(info[i+1],info[i]+1,22, mas))
                {
                    z1(info[i+1],info[i]+1,22,mas);
                    *px=info[i+1];
                    *py=info[i]+1;
                    *zn=22;
                    return 1;
                }
            }
            if( (znk>=24) && (znk<=27))
            {
                if(proverka(info[i+1]+1,info[i]+1,24, mas))
                {
                    z1(info[i+1]+1,info[i]+1,24,mas);
                    *px=info[i+1]+1;
                    *py=info[i]+1;
                    *zn=24;
                    return 1;
                }
                if(proverka(info[i+1],info[i]+1,26, mas))
                {
                    z1(info[i+1],info[i]+1,26,mas);
                    *px=info[i+1];
                    *py=info[i]+1;
                    *zn=26;
                    return 1;
                }
                if(proverka(info[i+1]-1,info[i],27, mas))
                {
                    z1(info[i+1]-1,info[i],27,mas);
                    *px=info[i+1]-1;
                    *py=info[i];
                    *zn=27;
                    return 1;
                }
            }
        }
    int a,b;
    if( (znk>=1) && (znk<=4))
    {
        a=1;
        b=4;
    }
    if( (znk>=5) && (znk<=6))
    {
        a=5;
        b=6;
    }
    if( (znk>=7) && (znk<=7))
    {
        return 0;
        a=7;
        b=7;
    }
    if( (znk>=8) && (znk<=11))
    {
        a=8;
        b=11;
    }
    if( (znk>=12) && (znk<=15))
    {
        a=12;
        b=15;
    }
    if( (znk>=16) && (znk<=19))
    {
        a=16;
        b=19;
    }
    if( (znk>=20) && (znk<=23))
    {
        a=20;
        b=23;
    }
    if( (znk>=24) && (znk<=27))
    {
        a=24;
        b=27;
    }
    for(i=1;i<29;i++)
    {
        for(j=1;j<29;j++)
        {
            for(znk=a;znk<=b;znk++)
            {
                if(proverka(j,i,znk, mas))
                {
                    z1(j,i,znk,mas);
                    *px=j;
                    *py=i;
                    *zn=znk;
                    return 1;
                }
            }
            znk--;
        }
    }
    return 0;
}




void rules()
{
    printf("Completed the work Migursky Ivan.\n");
    printf("The app mimics the Tayu board game. First, the first tile is
     placed in the center, then the players alternately place the tiles on
      the playing field.\n");
    printf("The source on this tile must connect to the source on the tile
     previously placed on the game board.\n The tile should not be placed
      in such a way that");
    printf(" one of the sources goes to the side of the chip on which there
     is no source.\n");
    printf("To win, the first player need to connect the left and right
     sides of the field, and the second player needs to connect the top and
     bottom.\n");
    printf("Points = making connections on opposite sides of the playing
     field\n");
    printf("When you change turn, the tile will appear in the upper left
     corner. To move the tile use 'w' - up, 's' - down, 'd' - right, 'a' -
      left (use only lower case).\n");
    printf("To rotate a tile to the left - 'z', to the right - 'x'.");
    printf("If nothing happens after input, then either the tile cannot be
     there, or the input is incorrect.\n");
    printf("If you want to skip the move, enter 'r'.To see this message
     again during the game, enter 't'.\n");
    printf("Lets start, press the anything key to continue...");
    getch();
    system("cls");
}



    //###########################################################






int main()
{
    FILE *f;
    char arr[1000],ar[1000],key=0,comp[2];
    int i=0,j=0,k=0,x=10,y=5,ox,oy,znak,oznak,turn=0,menu=2,result1=0,
    result2=0,mark=0;
    int res[10]={0,0,0,0}, info[1000];
    int pr[10]={196,218,194,195,197,192,193};
    int lev[10]={196,194,191,197,180,193,217};
    int niz[10]={179,218,194,191,195,197,180};
    int up[10]={179,195,197,180,192,193,217};
    for(i=0;i<30;i++)
    {
        for(j=0;j<30;j++)
        {
            if(i==0)
                {
                    if(j==0)
                        arr[i*10+j]=201;
                    if(j==29)
                        arr[i*10+j]=187;
                    if((j<29) && (j>0))
                        arr[i*10+j]=209;
                    continue;
                }
            if(i==29)
                {
                    if(j==0)
                        arr[i*30+j]=200;
                    if(j==29)
                        arr[i*30+j]=188;
                    if((j<29) && (j>0))
                        arr[i*30+j]=207;
                    continue;
                }
            if ( j==0 )
                {
                    arr[i*30+j]=199;
                    continue;
                }
            if ( j==29 )
                {
                    arr[i*30+j]=182;
                    continue;
                }
            arr[i*30+j]=32;
        }
    }
    rules();
    while(k!=3)
    {
        f = fopen("infofile.txt", "rb");
        if(getc(f) == EOF)
            i=0;
        else
        {
            while((i!=1) && (i!=0))
            {
                printf("Input '1' to play saved game or input '0' to play
                 new game(saved game will be delete): ");
                scanf("%d",&i);
            }
        }
        fclose(f);
        if(i==0)
        {
            srand(time(NULL));
            znak=rand()%27+1;
            z1(15,15,znak,arr);
            pishit(15, 15, info, znak, arr);
            f = fopen("infofile.txt","w");
            fclose(f);
            j=2;
            while((j!=1) && (j!=0))
            {
                printf(" Input '1' to play game \"player1 vs player2\" or
                 input '0' to play game \"player1 vs computer\": ");
                scanf("%d",&j);
            }
            if(j==1)
                comp[0]='p';
            if(j==0)
                comp[0]='c';
            f = fopen("infofile.txt", "rb");
            if(getc(f) == EOF)
            {
                fclose(f);
                f = fopen("infofile.txt","w");
                fprintf(f, "%c\n", comp[0]);
                fprintf(f, "%d %d %d\n",15,15,znak );
            }
            fclose(f);
        }
        if(i==1)
        {
            f = fopen("infofile.txt","r");
            fscanf(f, "%c",&comp[0]);
            while(!feof(f))
            {
                fscanf(f, "%d",&x);
                fscanf(f, "%d",&y);
                fscanf(f, "%d",&znak);
                z1(x,y,znak,arr);
                pishit(x, y, info, znak, arr);
                turn++;
            }
            fclose(f);
            j=1;
        }
        if( ( (i==1) || (i==0))   &&   ((j==1) || (j==0))  )
            {
                k=3;
                break;
            }
        if(k==0)
            printf("Incorrect input , try again\n");
    }



    for(i=0;i<30;i++)
    {
        for(j=0;j<30;j++)
        {
            ar[i*30+j]=arr[i*30+j];
        }
    }

    srand(time(NULL));
    znak=rand()%27+1;
    k=0;


    //###########################################################

    do
    {

    if( (key==13) && (proverka(x,y,znak, ar)) )
    {
        k=0;
        if(comp[0]='c')
            pishit(x, y, info, znak, ar);
        for(i=0;i<30;i++)
        {
            for(j=0;j<30;j++)
            {
                ar[i*30+j]=arr[i*30+j];
            }
        }
        f = fopen("infofile.txt","a");
        fprintf(f, "%d %d %d\n",x,y,znak );
        fclose(f);
        x=5;
        y=5;
        srand(time(NULL));
        znak=rand()%27+1;
        turn++;
    }
    else
    {
        for(i=0;i<30;i++)
        {
            for(j=0;j<30;j++)
            {
                arr[i*30+j]=ar[i*30+j];
            }
        }
    }

    z1(x,y,znak,arr);

    system("cls");
    if(turn%2==1)
        printf("Now player1's turn\n");
    else
        printf("Now player2's turn\n");


    for(i=0;i<30;i++)
    {
        for(j=0;j<30;j++)
        {
            printf("%c",arr[i*30+j]);
        }
        printf("\n");
    }

        if( (comp[0]=='c') && (turn%2==0))
        {
            for(i=0;i<30;i++)
            {
                for(j=0;j<30;j++)
                {
                    arr[i*30+j]=ar[i*30+j];
                }
            }
            if(chose(&x,&y, &znak,info, znak, arr)==1)
            {
                key=13;
                printf("Press the anything key to continue...\n");
                getch();
            }
            else
                key='r';
        }
        else
        {
            printf("Make a move...\n");
            key = getch();
        }

        ox=x;
        oy=y;
        oznak=znak;

        if(key == 'w')
            y--;
        if(key == 's')
            y++;
        if(key == 'a')
            x--;
        if(key == 'd')
            x++;
        if(key == 'z')
        {
            if ( (znak>=1) && (znak<=4) )
            {
                znak--;
                if(znak<1)
                    znak=4;
            }
            if (znak==5)
            {
                znak=6;
                continue;
            }
            if (znak==6)
                znak==5;
            if ( (znak>=8) && (znak<=11) )
            {
                znak--;
                if(znak<8)
                    znak=11;
            }
            if ( (znak>=12) && (znak<=15) )
            {
                znak--;
                if(znak<12)
                    znak=15;
            }
            if ( (znak>=16) && (znak<=19) )
            {
                znak--;
                if(znak<16)
                    znak=19;
            }
            if ( (znak>=20) && (znak<=23) )
            {
                znak--;
                if(znak<20)
                    znak=23;
            }
            if ( (znak>=24) && (znak<=27) )
            {
                znak--;
                if(znak<24)
                    znak=27;
            }
        }
        if(key == 'x')
        {
            if ( (znak>=1) && (znak<=4) )
            {
                znak++;
                if(znak>4)
                    znak=1;
            }
            if (znak==5)
                {
                    znak=6;
                    continue;
                }
            if (znak==6)
                znak=5;
            if ( (znak>=8) && (znak<=11) )
            {
                znak++;
                if(znak>11)
                    znak=8;
            }
            if ( (znak>=12) && (znak<=15) )
            {
                znak++;
                if(znak>15)
                    znak=12;
            }
            if ( (znak>=16) && (znak<=19) )
            {
                znak++;
                if(znak>19)
                    znak=16;
            }
            if ( (znak>=20) && (znak<=23) )
            {
                znak++;
                if(znak>23)
                    znak=20;
            }
            if ( (znak>=24) && (znak<=27) )
            {
                znak++;
                if(znak>27)
                    znak=24;
            }
        }
        if(key=='r')
        {
            f = fopen("infofile.txt","a");
            fprintf(f, "%d %d %d\n",0,0,0 );
            fclose(f);
            turn++;
            srand(time(NULL));
            znak=rand()%27+1;
        }


        int gran[10]={201,187,188,200,209,207,199,182};
        for(i=0;i<8;i++)
        {
            if(  ( (znak>=1) && (znak<=4) ) || ( (znak>=7) && (znak<=11) ) )
            {
                if ( (arr[(y-1)*30+x-1]+256==gran[i]) ||
                 (arr[(y+1)*30+x+1]+256==gran[i]) )
                {
                    x = ox;
                    y = oy;
                    znak=oznak;
                    k++;
                    break;
                }
            }
            if( (znak==12) || (znak==14) || (znak==16) || (znak==18) ||
             (znak==5) )
            {
                if( (arr[y*30+x]+256==gran[i]) ||
                 (arr[(y-1)*30+x]+256==gran[i]) ||
                  (arr[(y+1)*30+x]+256==gran[i]) )
                {
                    x = ox;
                    y = oy;
                    znak=oznak;
                    k++;
                    break;
                }
            }
            if( (znak==13) || (znak==15) || (znak==17) || (znak==19) ||
             (znak==6) )
            {
                if( (arr[y*30+x]+256==gran[i]) ||
                 (arr[y*30+x-1]+256==gran[i]) ||
                  (arr[y*30+x+1]+256==gran[i]) )
                {
                    x = ox;
                    y = oy;
                    znak=oznak;
                    k++;
                    break;
                }
            }
            if(  ((znak==20) || (znak==26))  && 
             ((arr[(y-1)*30+x+1]+256==gran[i]) ||
              (arr[(y+1)*30+x]+256==gran[i])) )
            {
                x = ox;
                y = oy;
                znak=oznak;
                k++;
                break;
            }
            if(  ((znak==21) || (znak==27))  && 
             ((arr[y*30+x-1]+256==gran[i]) ||
              (arr[(y+1)*30+x+1]+256==gran[i])) )
            {
                x = ox;
                y = oy;
                znak=oznak;
                k++;
                break;
            }
            if(  ((znak==22) || (znak==24))  && 
             ((arr[(y-1)*30+x-1]+256==gran[i]) ||
              (arr[(y+1)*30+x]+256==gran[i])) )
            {
                x = ox;
                y = oy;
                znak=oznak;
                k++;
                break;
            }
            if(  ((znak==23) || (znak==25))  && 
             ((arr[(y-1)*30+x-1]+256==gran[i]) ||
              (arr[y*30+x+1]+256==gran[i])) )
            {
                x = ox;
                y = oy;
                znak=oznak;
                k++;
                break;
            }
        }

        if( (key!='w') && (key!='a') && (key!='s') && 
        (key!='d') && (key!='r') && (key!='z') && (key!='x'))
            k++;
        if((k>10) || (key=='t'))
        {
            system("cls");
            printf("Hey, are you in trouble? Take a look at the rules
             again.");
            rules();
            k=0;
        }
    }
    while  (key != 'e') ;

    //#####################################################################
    for(i=1;i<29;i++)
    {
        for(j=0;j<7;j++)
        {
            if(arr[1*30+i]+256==up[j])
                res[1]+=1;
            if(arr[i*30+28]+256==pr[j])
                res[2]+=1;
            if(arr[28*30+i]+256==niz[j])
                res[3]+=1;
            if(arr[i*30+1]+256==lev[j])
                res[0]+=1;
        }
    }

    menu=3;
    while((menu!=1)&& (menu!=0))
    {
        printf("Enter '1' to see results, otherwise enter '0': ");
        scanf("%d",&menu);
    }
    if(menu==1)
    {
        result1=res[0]*res[2];
        result2=res[1]*res[3];
        printf("Score player1's - %d points \nScore player2's - %d point
        s\n",result1,result2);
        if(result1>result2)
            printf("Player1 won.\n");
        if(result1<result2)
            printf("Player2 won.\n");
        if(result1==result2)
            printf("Draw\n");
        printf("Press the anything key to continue...\n");
        getch();
    }

    menu=3;
    while((menu!=1) && (menu!=0))
    {
        printf("Enter '1' to see the consignment , otherwise enter '0': ");
        scanf("%d",&menu);
    }
    if (menu==1)
    {

        for(i=0;i<30;i++)
        {
            for(j=0;j<30;j++)
            {
                if(i==0)
                    {
                        if(j==0)
                            arr[i*10+j]=201;
                        if(j==29)
                            arr[i*10+j]=187;
                        if((j<29) && (j>0))
                            arr[i*10+j]=209;
                        continue;
                    }
                if(i==29)
                    {
                        if(j==0)
                            arr[i*30+j]=200;
                        if(j==29)
                            arr[i*30+j]=188;
                        if((j<29) && (j>0))
                            arr[i*30+j]=207;
                        continue;
                    }
                if ( j==0 )
                    {
                        arr[i*30+j]=199;
                        continue;
                    }
                if ( j==29 )
                {
                    arr[i*30+j]=182;
                    continue;
                    }
                arr[i*30+j]=32;
            }
        }
        key='q';
        f = fopen("infofile.txt","r");
        fscanf(f, "%c",&comp[0] );
        turn=0;
        while ( (key!='e') && (!feof(f)) )
        {
            system("cls");
            if(turn%2==1)
                printf("Now player1's turn\n");
            else
                printf("Now player2's turn\n");
            fscanf(f, "%d",&x);
            fscanf(f, "%d",&y);
            fscanf(f, "%d",&znak);
            z1(x,y,znak,arr);
            for(i=0;i<30;i++)
            {
                for(j=0;j<30;j++)
                {
                    printf("%c",arr[i*30+j]);
                }
                printf("\n");
            }
            printf("To skip everything enter 'e' otherwise enter anything:
             \n");
            key=getch();
            turn++;
        }
    }
    fclose(f);
    return 0;
}







