// FUN_00508a13 at 00508a13

undefined4 __thiscall FUN_00508a13(int *param_1,uint param_2,undefined4 param_3)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  if (param_1[3] == 0) {
    return 0x8000ffff;
  }
  uVar4 = param_2 & 0x7e00ffff;
  if ((uVar4 < (uint)param_1[1]) || ((uint)param_1[2] < uVar4)) {
    return 0x80070057;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(*param_1 + 0x10));
  uVar4 = uVar4 - param_1[1];
  uVar3 = 1 << ((byte)uVar4 & 0x1f);
  if ((param_2 & 0x80000000) == 0) {
    iVar2 = param_1[3];
  }
  else {
    iVar2 = param_1[4];
    if (iVar2 == 0) goto LAB_00508a82;
  }
  puVar1 = (uint *)(iVar2 + (uVar4 >> 5) * 4);
  if ((*puVar1 & uVar3) == 0) {
    param_1[7] = param_1[7] + 1;
    *puVar1 = *puVar1 | uVar3;
  }
LAB_00508a82:
  *(undefined4 *)(param_1[6] + uVar4 * 4) = param_3;
  if (((param_2 & 0x80000000) == 0) || (param_1[4] != 0)) {
    SetEvent(*(HANDLE *)(*param_1 + 0xc));
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(*param_1 + 0x10));
  return 0;
}

