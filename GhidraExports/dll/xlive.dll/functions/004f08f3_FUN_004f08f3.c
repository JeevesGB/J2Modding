// FUN_004f08f3 at 004f08f3

undefined4 FUN_004f08f3(short *param_1,int *param_2,uint *param_3,uint *param_4)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  
  if (param_4 == (uint *)0x0) {
    uVar1 = 0x80004003;
  }
  else {
    *param_4 = 0;
    if (param_2 == (int *)0x0) {
      uVar1 = 0x80004003;
    }
    else {
      *param_2 = 0;
      if (param_3 == (uint *)0x0) {
        uVar1 = 0x80004003;
      }
      else {
        *param_3 = 0;
        if ((param_1 != (short *)0x0) && (*param_1 != 0)) {
          uVar2 = 0;
          do {
            if (0x103 < uVar2) break;
            uVar2 = uVar2 + 1;
          } while (param_1[uVar2] != 0);
          if (param_1[uVar2] == 0) {
            *param_4 = uVar2;
            do {
              uVar3 = uVar2;
              if (uVar3 == 0) goto LAB_004f098f;
              uVar2 = uVar3 - 1;
            } while (param_1[uVar2] != 0x2e);
            if ((uVar2 != 0) && (iVar4 = uVar3 - 2, param_1[iVar4] != 0x5c)) {
              *param_3 = uVar3;
              do {
                if (iVar4 == 0) break;
                iVar4 = iVar4 + -1;
              } while (param_1[iVar4] != 0x5c);
              *param_2 = (uint)(param_1[iVar4] == 0x5c) + iVar4;
              return 0;
            }
          }
        }
LAB_004f098f:
        uVar1 = 0x80070057;
      }
    }
  }
  return uVar1;
}

