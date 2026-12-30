// FUN_008e6125 at 008e6125

void FUN_008e6125(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int local_208;
  undefined4 local_204;
  undefined4 local_200 [66];
  char local_f8 [240];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  iVar1 = FUN_00559e1c(0,0,0,0x40000,0xfffe07df,&local_204);
  if (iVar1 == 0) {
    do {
      iVar1 = FUN_00538ebc(local_204,0,local_200,1,&local_208,0);
      if (iVar1 != 0) goto LAB_008e61b2;
    } while ((local_208 != 1) || (iVar1 = _stricmp(local_f8,"InGameAccessTimes"), iVar1 != 0));
    puVar2 = local_200;
    for (iVar1 = 0x7e; iVar1 != 0; iVar1 = iVar1 + -1) {
      *param_1 = *puVar2;
      puVar2 = puVar2 + 1;
      param_1 = param_1 + 1;
    }
LAB_008e61b2:
    Ordinal_5251(local_204);
  }
  FUN_0045228a();
  return;
}

