// FUN_008d0dc3 at 008d0dc3

int __fastcall FUN_008d0dc3(int param_1)

{
  int iVar1;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 uStack_8;
  
  iVar1 = FUN_00500f38();
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    uStack_8 = 0;
    local_14 = *(undefined4 *)(param_1 + 0x58);
    local_10 = 1;
    local_c = 0x40000000;
    iVar1 = FUN_00500f40("signin.xex",local_14,&local_14,0x10,0,0);
    if (iVar1 < 0) {
      FUN_004fec6e();
    }
    else {
      *(undefined1 *)(param_1 + 0xa0) = 0;
    }
  }
  return iVar1;
}

