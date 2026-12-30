// FUN_00552701 at 00552701

uint FUN_00552701(uint param_1,int param_2,uint *param_3)

{
  int iVar1;
  uint uVar2;
  byte *pbVar3;
  uint uVar4;
  
  if ((*(byte *)(param_1 + 4) & 1) == 0) {
    EnterCriticalSection((LPCRITICAL_SECTION)(param_2 + 0x78));
    iVar1 = thunk_FUN_005453b2();
    if (iVar1 == 0) {
      if ((*(byte *)(param_2 + 0x6c) & 2) == 0) {
        param_1 = 0x80070006;
        uVar2 = param_1;
      }
      else {
        if (((*(int *)(param_2 + 0x74) != 0) && (*(int *)(param_2 + 0x70) == -1)) &&
           (iVar1 = FUN_00559d52(0,0,*(undefined4 *)(param_2 + 8),*(undefined4 *)(param_2 + 0x60),0,
                                 *(uint *)(param_2 + 0x68) | 0x1000,*(undefined4 *)(param_1 + 0x14),
                                 0,(int *)(param_2 + 0x70)), iVar1 != 0)) {
          *(undefined4 *)(param_2 + 0x74) = 0;
        }
        uVar2 = FUN_00551ae8(param_2,*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x14),
                             *(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 0x18),param_3);
        if ((uVar2 == 0x80070012) && (*(int *)(param_2 + 0x74) != 0)) {
          uVar2 = FUN_00538ebc(*(undefined4 *)(param_2 + 0x70),*(undefined4 *)(param_1 + 4),
                               *(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10),
                               param_3,0);
          uVar4 = 0;
          if (*param_3 != 0) {
            pbVar3 = (byte *)(*(int *)(param_1 + 0xc) + 0x108);
            do {
              *pbVar3 = *pbVar3 | 0x80;
              uVar4 = uVar4 + 1;
              pbVar3 = pbVar3 + 0x134;
            } while (uVar4 < *param_3);
          }
          if (*(uint **)(param_1 + 0x18) != (uint *)0x0) {
            **(uint **)(param_1 + 0x18) = *param_3;
          }
          if (0 < (int)uVar2) {
            uVar2 = uVar2 & 0xffff | 0x80070000;
          }
        }
      }
    }
    else {
      param_1 = 0x800704c7;
      uVar2 = param_1;
    }
    param_1 = uVar2;
    LeaveCriticalSection((LPCRITICAL_SECTION)(param_2 + 0x78));
  }
  else {
    param_1 = 0x80070057;
  }
  return param_1;
}

