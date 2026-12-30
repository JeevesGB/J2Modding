// FUN_005d4320 at 005d4320

void FUN_005d4320(int param_1,char *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int local_14;
  int local_8;
  int local_4;
  
  FUN_0056e550();
  FUN_0056e7d0();
  if (local_14 == 0) {
    FUN_0056e9a0(0x40);
    iVar1 = local_4 + 8;
    *(undefined4 *)(local_8 + 0x100030) = 1;
  }
  else {
    iVar1 = local_4 + 0x80020;
  }
  puVar2 = (undefined4 *)(iVar1 + local_8);
  if (puVar2 != (undefined4 *)0x0) {
    FUN_0056ef40();
    *puVar2 = ThreadCmd_EffectTechnique::vftable;
    puVar2[4] = param_1;
    InterlockedIncrement((LONG *)(*(int *)(*(int *)(param_1 + 4) + 4) + 8 + param_1));
    _strncpy((char *)(puVar2 + 5),param_2,0x1f);
  }
  FUN_0056e870();
  return;
}

