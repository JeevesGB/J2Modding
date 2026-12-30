// FUN_00864ee9 at 00864ee9

undefined4 __thiscall FUN_00864ee9(int param_1,undefined4 *param_2,undefined1 *param_3)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar1;
  undefined4 *puVar2;
  
  if (param_1 == -0x40) {
    lpCriticalSection = (LPCRITICAL_SECTION)0x0;
  }
  else {
    lpCriticalSection = (LPCRITICAL_SECTION)(param_1 + 0x44);
  }
  EnterCriticalSection(lpCriticalSection);
  puVar2 = (undefined4 *)(param_1 + 8);
  for (iVar1 = 10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *param_2 = *puVar2;
    puVar2 = puVar2 + 1;
    param_2 = param_2 + 1;
  }
  *param_3 = *(undefined1 *)(param_1 + 0x30);
  FUN_00845b6b();
  return 0;
}

