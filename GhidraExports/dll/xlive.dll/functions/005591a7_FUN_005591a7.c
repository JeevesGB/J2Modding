// FUN_005591a7 at 005591a7

int * FUN_005591a7(int param_1,int param_2,int param_3,int param_4)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  bool bVar4;
  
  piVar2 = DAT_00a71380;
  do {
    if (piVar2 == (int *)0x0) {
      return (int *)0x0;
    }
    if ((*piVar2 == param_1) && (piVar2[5] != 0)) {
      if (param_1 == 0) {
        if (param_2 == piVar2[1]) {
LAB_005591f6:
          if (param_3 == piVar2[2]) {
            bVar4 = param_4 == piVar2[3];
            goto LAB_005591fe;
          }
        }
      }
      else if (param_1 == 1) {
        bVar4 = param_2 == piVar2[1];
LAB_005591fe:
        if (bVar4) {
          if ((piVar2[5] == 2) && (piVar1 = piVar2 + 6, *piVar1 != 0x3e5)) {
            if (DAT_00a713a8 != 0) {
              DAT_00a713a8 = DAT_00a713a8 + -1;
            }
            iVar3 = Ordinal_1083(piVar1,0,0);
            if (iVar3 == 0) {
              iVar3 = Ordinal_1082(piVar1);
              if (iVar3 == 0) {
                iVar3 = FUN_00558b5d(piVar2[0xd] * DAT_00a71374 + DAT_00a713a0,piVar2[0xf],
                                     piVar2[0x10],0);
                piVar2[5] = (uint)(iVar3 < 0) * 2 + 1;
                goto LAB_005592dc;
              }
            }
            else {
              iVar3 = Ordinal_1082(piVar1);
              if (((((((iVar3 == -0x7ff8fffd) || (iVar3 == -0x7ff8fffe)) || (iVar3 == -0x7f84fe70))
                    || ((iVar3 == -0x7f84fe6f || (iVar3 == -0x7f84fe6d)))) ||
                   ((iVar3 == -0x7f84fe6c || ((iVar3 == -0x7f84fe68 || (iVar3 == -0x7f84fe0c))))))
                  || (iVar3 == -0x7f84fe0a)) || ((iVar3 == -0x7f84fe09 || (iVar3 == -0x7f84fe08))))
              {
                piVar2[5] = 3;
                goto LAB_005592dc;
              }
            }
            piVar2[5] = 0;
            return (int *)0x0;
          }
LAB_005592dc:
          FUN_00558cad(piVar2);
          return piVar2;
        }
      }
      else if ((1 < param_1) && ((param_1 < 6 || ((9 < param_1 && (param_1 < 0xc))))))
      goto LAB_005591f6;
    }
    piVar2 = (int *)piVar2[0x12];
  } while( true );
}

