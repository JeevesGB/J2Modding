// FUN_0053e98e at 0053e98e

undefined4 FUN_0053e98e(undefined4 param_1)

{
  int iVar1;
  char local_104 [256];
  
  _sprintf(local_104,s______s_00c63210,param_1);
  iVar1 = (*DAT_00cc7596)(local_104,0,0,0,0,0,0);
  if (iVar1 == -1) {
    return 1;
  }
  (*DAT_00cc74aa)(iVar1);
  return 0;
}

