// FUN_0089f19d at 0089f19d

undefined4 __thiscall FUN_0089f19d(int param_1,int *param_2)

{
  int iVar1;
  DWORD DVar2;
  int *piVar3;
  
  iVar1 = FUN_0089f164();
  if (-1 < iVar1) {
    FUN_0094a43a(*(undefined4 *)(param_1 + 4),0x44c,100);
    piVar3 = (int *)0x0;
    if ((param_2 != (int *)0x0) && ((int *)*param_2 != (int *)0x0)) {
      piVar3 = (int *)*param_2;
    }
    DVar2 = GetTickCount();
    *(DWORD *)(param_1 + 0x38) = DVar2;
    if (piVar3 != (int *)0x0) {
      if (*piVar3 == 1) {
        FUN_0089f0af();
      }
      else {
        FUN_0089f035();
      }
    }
  }
  return 0;
}

