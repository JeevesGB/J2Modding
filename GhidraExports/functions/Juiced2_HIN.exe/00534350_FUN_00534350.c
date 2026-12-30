// FUN_00534350 at 00534350

undefined4 __fastcall FUN_00534350(int param_1)

{
  uint *puVar1;
  undefined4 *puVar2;
  int iVar3;
  
  iVar3 = *(int *)(*(int *)(param_1 + 4) + 0xa8) * 0x90 +
          *(int *)(*(int *)(*(int *)(param_1 + 4) + 0xa0) + 4);
  puVar2 = (undefined4 *)(iVar3 + 8 + *(int *)(param_1 + 8) * 0x18);
  FUN_005355a0((int *)(param_1 + 0x10));
  *puVar2 = *(undefined4 *)(param_1 + 8);
  puVar2[1] = *(undefined4 *)(param_1 + 0xc);
  puVar1 = (uint *)(iVar3 + 4);
  *puVar1 = *puVar1 | 1 << ((byte)*(undefined4 *)(param_1 + 8) & 0x1f);
  FUN_00637940();
  return 1;
}

