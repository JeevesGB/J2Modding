// FUN_009bbcf2 at 009bbcf2

void __thiscall FUN_009bbcf2(int param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  char cVar3;
  char local_24 [32];
  uint local_4;
  
  local_4 = DAT_00a647e0 ^ (uint)local_24;
  puVar2 = (undefined4 *)(param_1 + *(int *)(param_1 + 0x40) * 4);
  if (*(int *)(param_1 + *(int *)(param_1 + 0x40) * 4) == 3) {
    *puVar2 = 2;
    sprintf_s(local_24,0x20,"i%de",param_2);
    FUN_009bbbd0(local_24);
    FUN_0045228a();
    return;
  }
  piVar1 = (int *)(param_1 + 0x44);
  *puVar2 = 4;
  if (*piVar1 == 0) goto LAB_009bbd3f;
  if (*(int *)(param_1 + 0x48) == 0) {
    if (*(code **)(param_1 + 0x50) == (code *)0x0) goto LAB_009bbd3f;
    cVar3 = (**(code **)(param_1 + 0x50))(*(undefined4 *)(param_1 + 0x4c),piVar1,param_1 + 0x48);
    if (cVar3 == '\0') goto LAB_009bbd3f;
  }
  *(undefined1 *)*piVar1 = 0;
LAB_009bbd3f:
  FUN_0045228a();
  return;
}

