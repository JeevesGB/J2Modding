// FUN_0054741c at 0054741c

int FUN_0054741c(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int local_8;
  
  if (param_1 == 0) {
    param_1 = -0x7ff8ffa9;
  }
  else {
    iVar2 = FUN_0054703b();
    if (iVar2 == 0) {
      param_1 = -0x7fff0001;
    }
    else {
      iVar2 = FUN_005452c8();
      if ((iVar2 == 0) || ((*(uint *)(iVar2 + 8) & 0x20000000) == 0)) {
        param_1 = -0x7fff0001;
      }
      else {
        local_8 = 0;
        iVar3 = FUN_00547074();
        if (*(int *)(iVar3 + 0x2c) == 0) {
          iVar4 = FUN_005473ab(param_3,&local_8);
          iVar1 = local_8;
          if (-1 < iVar4) {
            *(int *)(local_8 + 0x30) = param_1;
            *(undefined4 *)(local_8 + 0x34) = param_2;
            if (((*(uint *)(local_8 + 8) & 4) == 0) || ((*(uint *)(local_8 + 8) & 0x10000000) != 0))
            {
              param_1 = -0x7ff8ffa9;
              iVar4 = param_1;
            }
            else {
              *(uint *)(local_8 + 8) = *(uint *)(local_8 + 8) | 0x4000;
              uVar6 = *(uint *)(local_8 + 8) & 0xf80000;
              uVar5 = *(uint *)(iVar2 + 8) & 0xf80000;
              if (uVar5 != uVar6) {
                *(uint *)(iVar2 + 8) = *(uint *)(iVar2 + 8) & 0xff07ffff | uVar6;
              }
              FUN_005452e8(iVar3,local_8);
              if (uVar5 != uVar6) {
                *(uint *)(iVar2 + 8) = *(uint *)(iVar2 + 8) & 0xff07ffff | uVar5;
              }
            }
          }
          param_1 = iVar4;
          if (iVar1 != 0) {
            FUN_00544262();
          }
        }
        else {
          param_1 = -0x7fff0001;
        }
        FUN_00544262();
      }
    }
  }
  return param_1;
}

