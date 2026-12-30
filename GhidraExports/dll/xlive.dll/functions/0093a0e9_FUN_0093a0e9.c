// FUN_0093a0e9 at 0093a0e9

undefined4 FUN_0093a0e9(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar3 = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00ab628c);
  if (param_1 == 0) {
    puVar1 = &DAT_00ab62f8;
  }
  else {
    iVar2 = FUN_00967fc2(param_1);
    if ((iVar2 == -1) ||
       (puVar1 = *(undefined4 **)(DAT_00ab62dc + iVar2 * 4), puVar1 == (undefined4 *)0x0))
    goto LAB_0093a12c;
  }
  uVar3 = puVar1[3];
LAB_0093a12c:
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00ab628c);
  return uVar3;
}

