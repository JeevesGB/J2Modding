// FUN_009ca3ec at 009ca3ec

int __thiscall FUN_009ca3ec(int param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int local_8;
  
  uVar3 = 0;
  local_8 = 0;
  iVar1 = FUN_00976bf6(param_2,param_3,L"ratingDescriptors",&local_8);
  if ((-1 < iVar1) && (local_8 != 0)) {
    param_3 = 0;
    iVar1 = FUN_00976b5a(local_8,&param_3);
    if ((-1 < iVar1) && (param_3 != 0)) {
      iVar2 = FUN_00543191(-(uint)((int)((ulonglong)param_3 * 4 >> 0x20) != 0) |
                           (uint)((ulonglong)param_3 * 4));
      *(int *)(param_1 + 0x84) = iVar2;
      if (iVar2 == 0) {
        iVar1 = -0x7ff8fff2;
      }
      else {
        *(uint *)(param_1 + 0x80) = param_3;
        if (param_3 != 0) {
          do {
            if (iVar1 < 0) {
              return iVar1;
            }
            iVar1 = FUN_009cfde8(local_8,uVar3,L"ratingDescriptorId",
                                 *(int *)(param_1 + 0x84) + uVar3 * 4);
            uVar3 = uVar3 + 1;
          } while (uVar3 < param_3);
        }
      }
    }
  }
  return iVar1;
}

