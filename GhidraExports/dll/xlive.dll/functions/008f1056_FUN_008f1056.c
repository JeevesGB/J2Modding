// FUN_008f1056 at 008f1056

undefined4 FUN_008f1056(undefined4 *param_1)

{
  undefined4 uVar1;
  
  if (param_1 == (undefined4 *)0x0) {
    uVar1 = 0x80070057;
  }
  else {
    *param_1 = DAT_00ab5908;
    uVar1 = 0;
  }
  return uVar1;
}

