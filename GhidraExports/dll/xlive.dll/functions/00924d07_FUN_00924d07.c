// FUN_00924d07 at 00924d07

int __thiscall FUN_00924d07(int param_1,uint param_2,int param_3,int *param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  if ((param_3 == 0) || (param_4 == (int *)0x0)) {
    iVar2 = -0x7ff8ffa9;
  }
  else {
    *param_4 = 0;
    uVar4 = param_2 >> 2;
    iVar2 = FUN_0092417e(param_2,uVar4);
    if (iVar2 == 0) {
      if ((*(uint *)(param_1 + 0x4c) != 0) &&
         (*(uint *)(param_1 + 0x4c) < *(int *)(param_1 + 0x50) + 1U)) {
        FUN_009243f5(1);
      }
      iVar2 = FUN_00936e15(0x28);
      if (iVar2 == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = FUN_00923f0b();
      }
      if (iVar3 == 0) {
        iVar2 = -0x7ff8fff2;
      }
      else {
        iVar2 = FUN_00923f43(param_2,uVar4,param_3,1);
        if (iVar2 < 0) {
          FUN_00924122(1);
        }
        else {
          piVar1 = (int *)(param_1 + (uVar4 % 0x11) * 4);
          *(int *)(iVar3 + 0x18) = *piVar1;
          if (*piVar1 != 0) {
            *(int *)(*piVar1 + 0x1c) = iVar3;
          }
          *piVar1 = iVar3;
          FUN_00924142(iVar3);
          *(int *)(param_1 + 0x50) = *(int *)(param_1 + 0x50) + 1;
          *param_4 = iVar3;
        }
      }
    }
    else {
      *(int *)(iVar2 + 0xc) = *(int *)(iVar2 + 0xc) + 1;
      *param_4 = iVar2;
      FUN_00924142(iVar2);
      iVar2 = 1;
    }
  }
  return iVar2;
}

