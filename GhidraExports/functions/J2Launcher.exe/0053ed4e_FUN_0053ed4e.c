// FUN_0053ed4e at 0053ed4e

bool FUN_0053ed4e(void *param_1)

{
  int iVar1;
  undefined1 local_104 [256];
  
  iVar1 = _memcmp(param_1,&DAT_00c66638,4);
  if (iVar1 == 0) {
    FUN_005d8620(local_104,(int)param_1 + 4);
    FUN_005d8620(param_1,local_104);
  }
  return iVar1 == 0;
}

