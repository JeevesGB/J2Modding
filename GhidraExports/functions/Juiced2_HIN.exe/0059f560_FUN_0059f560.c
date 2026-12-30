// FUN_0059f560 at 0059f560

void __fastcall FUN_0059f560(int param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  uint local_4;
  
  EnterCriticalSection(*(LPCRITICAL_SECTION *)(param_1 + 0x80));
  local_4 = 0;
  if (*(int *)(param_1 + 0x54) != 0) {
    do {
      piVar1 = *(int **)(*(int *)(param_1 + 0x58) + local_4 * 4);
      if (piVar1 != (int *)0x0) {
        uVar3 = 0;
        if (piVar1[0x14] - piVar1[0x13] >> 2 != 0) {
          do {
            iVar2 = *(int *)(piVar1[0x13] + uVar3 * 4);
            *(undefined4 *)(iVar2 + 0x20) = *(undefined4 *)(iVar2 + 0x1c);
            iVar2 = *(int *)(piVar1[0x13] + uVar3 * 4);
            if (iVar2 != 0) {
              FUN_0059d440();
              FUN_0056e3b0(iVar2);
            }
            uVar3 = uVar3 + 1;
          } while (uVar3 < (uint)(piVar1[0x14] - piVar1[0x13] >> 2));
        }
        piVar1[0x14] = piVar1[0x13];
        FUN_005cf250(piVar1 + 1);
        FUN_005cf250(piVar1 + 5);
        piVar1[10] = (int)((float)piVar1[10] + (float)piVar1[0xb]);
        piVar1[0xb] = 0;
        if ((float)piVar1[10] == 0.0) {
          (**(code **)(*piVar1 + 8))(1);
          *(undefined4 *)(*(int *)(param_1 + 0x58) + local_4 * 4) = 0;
        }
      }
      local_4 = local_4 + 1;
    } while (local_4 < *(uint *)(param_1 + 0x54));
  }
  FUN_005cf250((int *)(param_1 + 0x44));
  LeaveCriticalSection(*(LPCRITICAL_SECTION *)(param_1 + 0x80));
  return;
}

