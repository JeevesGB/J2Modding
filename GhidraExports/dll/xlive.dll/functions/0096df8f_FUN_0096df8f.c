// FUN_0096df8f at 0096df8f

LONG FUN_0096df8f(int param_1)

{
  HANDLE hObject;
  int *piVar1;
  LONG LVar2;
  
  LVar2 = InterlockedDecrement((LONG *)(param_1 + 0x18));
  if (LVar2 == 0) {
    hObject = *(HANDLE *)(param_1 + 8);
    if ((hObject != (HANDLE)0x0) && (hObject != (HANDLE)0xffffffff)) {
      CloseHandle(hObject);
    }
    piVar1 = *(int **)(param_1 + 0x1c);
    *(undefined4 *)(param_1 + 8) = 0;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))(piVar1);
    }
    *(undefined4 *)(param_1 + 0x1c) = 0;
    if (*(int *)(param_1 + 4) != 0) {
      FUN_00936e40(*(int *)(param_1 + 4));
    }
    *(undefined4 *)(param_1 + 4) = 0;
    FUN_0096dcac(1);
    LVar2 = 0;
  }
  return LVar2;
}

