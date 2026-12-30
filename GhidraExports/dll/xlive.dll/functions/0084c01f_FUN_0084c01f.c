// FUN_0084c01f at 0084c01f

int __thiscall FUN_0084c01f(int param_1,undefined4 *param_2,uint param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  
  uVar4 = *(uint *)(param_1 + 0x18);
  puVar3 = (undefined4 *)(param_1 + 4);
  puVar2 = puVar3;
  if (0xf < uVar4) {
    puVar2 = (undefined4 *)*puVar3;
  }
  if (puVar2 <= param_2) {
    puVar2 = puVar3;
    if (0xf < uVar4) {
      puVar2 = (undefined4 *)*puVar3;
    }
    if (param_2 < (undefined4 *)(*(int *)(param_1 + 0x14) + (int)puVar2)) {
      if (0xf < uVar4) {
        puVar3 = (undefined4 *)*puVar3;
      }
      iVar1 = FUN_0084be6e(param_1,(int)param_2 - (int)puVar3,param_3);
      return iVar1;
    }
  }
  uVar4 = *(uint *)(param_1 + 0x14);
  if ((-uVar4 - 1 <= param_3) || (uVar4 + param_3 < uVar4)) {
    std::_String_base::_Xlen();
  }
  if (param_3 != 0) {
    uVar4 = *(int *)(param_1 + 0x14) + param_3;
    if (uVar4 == 0xffffffff) {
      std::_String_base::_Xlen();
    }
    if (*(uint *)(param_1 + 0x18) < uVar4) {
      FUN_0084acb2(uVar4,*(undefined4 *)(param_1 + 0x14));
    }
    else if (uVar4 == 0) {
      *(undefined4 *)(param_1 + 0x14) = 0;
      if (0xf < *(uint *)(param_1 + 0x18)) {
        puVar3 = (undefined4 *)*puVar3;
      }
      *(undefined1 *)puVar3 = 0;
      return param_1;
    }
    if (uVar4 != 0) {
      puVar2 = puVar3;
      if (0xf < *(uint *)(param_1 + 0x18)) {
        puVar2 = (undefined4 *)*puVar3;
      }
      memcpy_s((void *)(*(int *)(param_1 + 0x14) + (int)puVar2),
               *(uint *)(param_1 + 0x18) - *(int *)(param_1 + 0x14),param_2,param_3);
      *(uint *)(param_1 + 0x14) = uVar4;
      if (0xf < *(uint *)(param_1 + 0x18)) {
        puVar3 = (undefined4 *)*puVar3;
      }
      *(undefined1 *)((int)puVar3 + uVar4) = 0;
    }
  }
  return param_1;
}

