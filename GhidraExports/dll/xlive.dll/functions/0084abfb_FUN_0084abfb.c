// FUN_0084abfb at 0084abfb

int __thiscall FUN_0084abfb(int param_1,undefined4 *param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  uVar1 = (uint)param_2;
  if (*(uint *)(param_1 + 0x14) < param_2) {
    std::_String_base::_Xran();
  }
  uVar2 = *(int *)(param_1 + 0x14) - (int)param_2;
  if (uVar2 < param_3) {
    param_3 = uVar2;
  }
  if (param_3 != 0) {
    puVar5 = (undefined4 *)(param_1 + 4);
    puVar4 = puVar5;
    param_2 = puVar5;
    if (0xf < *(uint *)(param_1 + 0x18)) {
      puVar4 = (undefined4 *)*puVar5;
      param_2 = (undefined4 *)*puVar5;
    }
    memmove_s((void *)((int)puVar4 + uVar1),*(uint *)(param_1 + 0x18) - uVar1,
              (void *)((int)param_2 + param_3 + uVar1),uVar2 - param_3);
    iVar3 = *(int *)(param_1 + 0x14) - param_3;
    *(int *)(param_1 + 0x14) = iVar3;
    if (0xf < *(uint *)(param_1 + 0x18)) {
      puVar5 = (undefined4 *)*puVar5;
    }
    *(undefined1 *)(iVar3 + (int)puVar5) = 0;
  }
  return param_1;
}

