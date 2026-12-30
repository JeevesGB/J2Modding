// FUN_0096a049 at 0096a049

int FUN_0096a049(uint param_1,uint param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  if ((((((int)param_1 < 0) || (0x9249248 < param_1)) || (0xccccccb < param_1)) ||
      (((int)param_2 < 0 ||
       ((0 < (int)param_1 && ((uint)(0xffffffff / (ulonglong)(param_1 * 0x14)) <= param_2)))))) ||
     (iVar1 = FUN_00936e15((param_2 * 0x14 + 0x1c) * param_1), iVar1 == 0)) {
    iVar1 = 0;
  }
  else {
    iVar3 = param_1 * 0x1c + iVar1;
    *param_3 = iVar3;
    iVar2 = iVar1;
    if (0 < (int)param_1) {
      do {
        FUN_0096a00b(iVar2);
        *(int *)(iVar2 + 0x18) = iVar3;
        uVar4 = param_2;
        if (0 < (int)param_2) {
          do {
            FUN_0093ce6c(iVar3);
            iVar3 = iVar3 + 0x14;
            uVar4 = uVar4 - 1;
          } while (uVar4 != 0);
        }
        param_1 = param_1 - 1;
        iVar2 = iVar2 + 0x1c;
      } while (param_1 != 0);
    }
  }
  return iVar1;
}

