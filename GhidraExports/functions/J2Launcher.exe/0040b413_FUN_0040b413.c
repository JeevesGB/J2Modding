// FUN_0040b413 at 0040b413

DWORD __fastcall FUN_0040b413(int param_1)

{
  DWORD in_EAX;
  DWORD DVar1;
  
  if (*(int *)(param_1 + 0x20) != 3) {
    return DAT_00cf5d38;
  }
  if (*(int *)(param_1 + 0x2c) == 2) {
                    /* WARNING: Could not recover jumptable at 0x0040b43a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    DVar1 = WaitForSingleObject(*(HANDLE *)(param_1 + 0x28),0);
    return DVar1;
  }
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  return in_EAX;
}

