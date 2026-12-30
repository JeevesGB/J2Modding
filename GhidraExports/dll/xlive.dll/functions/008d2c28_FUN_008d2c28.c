// FUN_008d2c28 at 008d2c28

void __thiscall FUN_008d2c28(int param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  
  iVar1 = *(int *)(param_2 + 8);
  FUN_008d9400();
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x2c));
  if (param_3 != 0) {
    piVar2 = *(int **)(param_2 + 0x18);
    iVar3 = *(int *)(param_2 + 0x14);
    *piVar2 = iVar3;
    *(int **)(iVar3 + 4) = piVar2;
    FUN_0044fc25();
    FUN_0044fc25();
    FUN_0044fc25();
  }
  iVar3 = *(int *)(*(int *)(param_2 + 8) + 0x48);
  for (puVar5 = *(undefined4 **)(param_1 + 0x39e68); puVar5 != (undefined4 *)0x0;
      puVar5 = (undefined4 *)*puVar5) {
    if (puVar5[2] == iVar3) {
      SetEvent((HANDLE)puVar5[3]);
    }
  }
  uVar4 = *(uint *)(iVar1 + 0xc);
  FUN_008d9420();
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x2c));
  if ((uVar4 & 0x20) == 0) {
    FUN_005430c2(iVar1);
  }
  return;
}

