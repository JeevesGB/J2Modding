// FUN_0098d3b9 at 0098d3b9

void __thiscall FUN_0098d3b9(int param_1,uint param_2)

{
  LPCRITICAL_SECTION lpCriticalSection;
  uint *puVar1;
  undefined4 *puVar2;
  uint *puVar3;
  int iVar4;
  
  lpCriticalSection = (LPCRITICAL_SECTION)(param_1 + 0x74);
  EnterCriticalSection(lpCriticalSection);
  puVar1 = (uint *)(param_1 + 0x6c);
  for (puVar2 = (undefined4 *)(-(uint)((uint *)*puVar1 != puVar1) & *puVar1);
      puVar2 != (undefined4 *)0x0;
      puVar2 = (undefined4 *)((uint)*puVar2 & -(uint)((uint *)*puVar2 != puVar1))) {
    if (puVar2[2] == param_2) goto LAB_0098d461;
  }
  puVar3 = (uint *)FUN_00543191(0xc);
  if (puVar3 == (uint *)0x0) {
    puVar3 = (uint *)0x0;
  }
  else {
    puVar3[1] = 0;
    *puVar3 = 0;
    puVar3[2] = param_2;
  }
  if (puVar3 == (uint *)0x0) {
LAB_0098d461:
    LeaveCriticalSection(lpCriticalSection);
  }
  else {
    puVar2 = *(undefined4 **)(param_1 + 0x70);
    *puVar3 = (uint)puVar1;
    puVar3[1] = (uint)puVar2;
    *puVar2 = puVar3;
    *(uint **)(param_1 + 0x70) = puVar3;
    LeaveCriticalSection(lpCriticalSection);
    if ((*(byte *)(param_2 + 0x58) & 2) != 0) {
      if ((*(char *)(param_1 + 0x14) == '\0') &&
         (iVar4 = FUN_009781db(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),
                               *(undefined4 *)(param_2 + 8),*(undefined4 *)(param_2 + 0xc)),
         iVar4 != 0)) {
        Ordinal_1082(0);
      }
      FUN_00991afe();
    }
  }
  return;
}

