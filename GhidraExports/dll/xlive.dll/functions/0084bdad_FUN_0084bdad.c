// FUN_0084bdad at 0084bdad

int __thiscall FUN_0084bdad(int param_1,undefined4 *param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  uVar1 = *(uint *)(param_1 + 0x18);
  puVar4 = (undefined4 *)(param_1 + 4);
  puVar3 = puVar4;
  if (0xf < uVar1) {
    puVar3 = (undefined4 *)*puVar4;
  }
  if (puVar3 <= param_2) {
    puVar3 = puVar4;
    if (0xf < uVar1) {
      puVar3 = (undefined4 *)*puVar4;
    }
    if (param_2 < (undefined4 *)(*(int *)(param_1 + 0x14) + (int)puVar3)) {
      if (0xf < uVar1) {
        puVar4 = (undefined4 *)*puVar4;
      }
      iVar2 = FUN_0084bcd3(param_1,(int)param_2 - (int)puVar4,param_3);
      return iVar2;
    }
  }
  if (param_3 == 0xffffffff) {
    std::_String_base::_Xlen();
  }
  if (*(uint *)(param_1 + 0x18) < param_3) {
    FUN_0084acb2(param_3,*(undefined4 *)(param_1 + 0x14));
  }
  else if (param_3 == 0) {
    *(undefined4 *)(param_1 + 0x14) = 0;
    if (0xf < *(uint *)(param_1 + 0x18)) {
      puVar4 = (undefined4 *)*puVar4;
    }
    *(undefined1 *)puVar4 = 0;
    return param_1;
  }
  if (param_3 != 0) {
    puVar3 = puVar4;
    if (0xf < *(uint *)(param_1 + 0x18)) {
      puVar3 = (undefined4 *)*puVar4;
    }
    memcpy_s(puVar3,*(uint *)(param_1 + 0x18),param_2,param_3);
    *(uint *)(param_1 + 0x14) = param_3;
    if (0xf < *(uint *)(param_1 + 0x18)) {
      puVar4 = (undefined4 *)*puVar4;
    }
    *(undefined1 *)((int)puVar4 + param_3) = 0;
  }
  return param_1;
}

