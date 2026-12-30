// FUN_0093b320 at 0093b320

undefined4 FUN_0093b320(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00ab628c);
  uVar2 = DAT_00ab62f8;
  if ((param_1 != 0) && (iVar1 = FUN_00967fc2(param_1), uVar2 = 0, iVar1 != -1)) {
    uVar2 = **(undefined4 **)(DAT_00ab62dc + iVar1 * 4);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00ab628c);
  return uVar2;
}

