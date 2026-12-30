// FUN_004c68d7 at 004c68d7

uint FUN_004c68d7(void)

{
  int iVar1;
  uint uVar2;
  int extraout_EDX;
  uint uVar3;
  uint *puVar4;
  uint *puVar5;
  undefined4 *local_c;
  int local_8;
  
  FUN_004010a1();
  iVar1 = FUN_004c6872();
  if (iVar1 != 0) {
    uVar3 = 0;
    if (*(int *)(iVar1 + 0x7c) - *(int *)(iVar1 + 0x78) >> 4 != 0) {
      puVar4 = *(uint **)(iVar1 + 0x78);
      puVar5 = puVar4;
      do {
        uVar2 = FUN_004c32e9();
        if (*puVar5 == uVar2) {
          puVar4 = puVar4 + uVar3 * 4;
          goto LAB_004c692b;
        }
        uVar3 = uVar3 + 1;
        puVar5 = puVar5 + 4;
      } while (uVar3 < (uint)(*(int *)(extraout_EDX + 0x7c) - (int)puVar4 >> 4));
    }
    puVar4 = (uint *)0x0;
LAB_004c692b:
    if (puVar4 != (uint *)0x0) {
      uVar3 = puVar4[2];
      if (local_8 == 0) {
        return uVar3;
      }
      LeaveCriticalSection((LPCRITICAL_SECTION)*local_c);
      return uVar3;
    }
  }
  if (local_8 != 0) {
    LeaveCriticalSection((LPCRITICAL_SECTION)*local_c);
  }
  return 0;
}

