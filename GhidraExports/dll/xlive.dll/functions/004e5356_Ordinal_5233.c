// Ordinal_5233 at 004e5356

int Ordinal_5233(undefined4 param_1,uint param_2,int *param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  undefined4 local_10;
  uint local_c;
  int *local_8;
  
                    /* 0xe5356  5233   */
  iVar1 = FUN_005388b3(1);
  if (iVar1 < 0) {
    iVar1 = 0x15;
  }
  else {
    iVar1 = FUN_00538809(param_1,0,0);
    if (iVar1 == 0) {
      iVar1 = -0x7ff8ffa9;
    }
    else if (((param_2 == 0) || (0x7fffffff < param_2)) || (param_3 == (int *)0x0)) {
LAB_004e5413:
      iVar1 = -0x7ff8ffa9;
    }
    else {
      uVar2 = FUN_00547cbe();
      if (uVar2 < 0x20000000) {
        uVar2 = 0;
        piVar3 = param_3;
        if (param_2 != 0) {
          do {
            if (4 < *piVar3 + 0xefff7effU) goto LAB_004e5413;
            uVar2 = uVar2 + 1;
            piVar3 = piVar3 + 6;
          } while (uVar2 < param_2);
        }
        local_10 = param_1;
        local_c = param_2;
        local_8 = param_3;
        iVar1 = FUN_005386f9(0xfb,0xb0059,param_4,&local_10,0xc);
        if ((-1 < iVar1) || (iVar1 == -0x7ff8fc1b)) {
          if (param_4 == 0) {
            iVar1 = Ordinal_1082(0);
          }
          else {
            iVar1 = -0x7ff8fc1b;
          }
        }
      }
      else {
        iVar1 = 0x32;
      }
    }
  }
  return iVar1;
}

