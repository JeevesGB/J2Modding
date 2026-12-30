// FUN_00bed55d at 00bed55d

void FUN_00bed55d(undefined4 param_1)

{
  int iVar1;
  char local_20c [512];
  char *local_c;
  undefined4 local_8;
  
  DAT_004203e8 = FUN_0048a82d();
  iVar1 = (*(code *)0x141e1)(0,&DAT_0041a1c8);
  _sprintf(local_20c,&DAT_0041a1b8,&DAT_0041a1c8,DAT_004203e8);
  local_c = local_20c;
  local_8 = param_1;
  if (iVar1 != 0) {
    (*(code *)0xd5a0c)(iVar1,1,0,0,0,2,0,&local_c,0);
    FUN_004960c5(iVar1);
  }
  return;
}

