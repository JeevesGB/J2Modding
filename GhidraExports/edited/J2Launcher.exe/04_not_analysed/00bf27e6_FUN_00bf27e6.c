// FUN_00bf27e6 at 00bf27e6

bool FUN_00bf27e6(void *param_1)

{
  int iVar1;
  undefined1 local_104 [256];
  
  iVar1 = _memcmp(param_1,&DAT_0041b640,4);
  if (iVar1 == 0) {
    FUN_00bfcebc(local_104,(int)param_1 + 4);
    FUN_00bfcebc(param_1,local_104);
  }
  return iVar1 == 0;
}

