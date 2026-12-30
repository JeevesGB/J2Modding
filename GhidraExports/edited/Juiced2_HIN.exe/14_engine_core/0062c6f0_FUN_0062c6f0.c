// FUN_0062c6f0 at 0062c6f0

undefined4 FUN_0062c6f0(int param_1,float *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  bool bVar5;
  
  FUN_0062ce40();
  bVar5 = DAT_007a0b9c != 0;
  if (bVar5) {
    EnterCriticalSection(DAT_007abfa0);
  }
  puVar1 = FUN_0057c460();
  if (bVar5) {
    LeaveCriticalSection(DAT_007abfa0);
  }
  iVar2 = FUN_00401063(0x14,0x10,0,0,puVar1);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_0062cee0(param_2);
  }
  iVar2 = *(int *)(param_1 + 0x28);
  if (*(int *)(param_1 + 0x24) == *(int *)(param_1 + 0x20) + iVar2 * 4) {
    uVar4 = ((uint)(iVar2 * 3) >> 1) + 1;
    if (iVar2 == 0) {
      uVar4 = 1;
    }
    FUN_005ceab0(uVar4);
  }
  puVar1 = *(undefined4 **)(param_1 + 0x24);
  *(undefined4 **)(param_1 + 0x24) = puVar1 + 1;
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = uVar3;
  }
  FUN_0062c7b0();
  return uVar3;
}

