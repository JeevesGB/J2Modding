// FUN_0084be6e at 0084be6e

int __thiscall FUN_0084be6e(int param_1,int param_2,uint param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  
  if (*(uint *)(param_2 + 0x14) < param_3) {
    std::_String_base::_Xran();
  }
  uVar1 = *(int *)(param_2 + 0x14) - param_3;
  if (uVar1 < param_4) {
    param_4 = uVar1;
  }
  uVar1 = *(uint *)(param_1 + 0x14);
  if ((-uVar1 - 1 <= param_4) || (uVar1 + param_4 < uVar1)) {
    std::_String_base::_Xlen();
  }
  if (param_4 != 0) {
    uVar1 = *(int *)(param_1 + 0x14) + param_4;
    if (uVar1 == 0xffffffff) {
      std::_String_base::_Xlen();
    }
    if (*(uint *)(param_1 + 0x18) < uVar1) {
      FUN_0084acb2(uVar1,*(undefined4 *)(param_1 + 0x14));
    }
    else if (uVar1 == 0) {
      *(undefined4 *)(param_1 + 0x14) = 0;
      if (0xf < *(uint *)(param_1 + 0x18)) {
        **(undefined1 **)(param_1 + 4) = 0;
        return param_1;
      }
      *(undefined1 *)(param_1 + 4) = 0;
      return param_1;
    }
    if (uVar1 != 0) {
      if (*(uint *)(param_2 + 0x18) < 0x10) {
        param_2 = param_2 + 4;
      }
      else {
        param_2 = *(int *)(param_2 + 4);
      }
      if (*(uint *)(param_1 + 0x18) < 0x10) {
        iVar2 = param_1 + 4;
      }
      else {
        iVar2 = *(int *)(param_1 + 4);
      }
      memcpy_s((void *)(*(int *)(param_1 + 0x14) + iVar2),
               *(uint *)(param_1 + 0x18) - *(int *)(param_1 + 0x14),(void *)(param_2 + param_3),
               param_4);
      *(uint *)(param_1 + 0x14) = uVar1;
      if (0xf < *(uint *)(param_1 + 0x18)) {
        *(undefined1 *)(*(int *)(param_1 + 4) + uVar1) = 0;
        return param_1;
      }
      *(undefined1 *)(param_1 + 4 + uVar1) = 0;
    }
  }
  return param_1;
}

