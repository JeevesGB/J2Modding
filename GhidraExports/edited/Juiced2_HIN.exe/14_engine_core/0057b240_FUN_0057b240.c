// FUN_0057b240 at 0057b240

undefined4 FUN_0057b240(int param_1,int param_2)

{
  undefined4 uVar1;
  bool bVar2;
  
  bVar2 = DAT_007a0b9c != 0;
  if (bVar2) {
    EnterCriticalSection(DAT_007abfa0);
  }
  uVar1 = *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x14) + param_2 * 4) + 0x14);
  if (bVar2) {
    LeaveCriticalSection(DAT_007abfa0);
  }
  return uVar1;
}

