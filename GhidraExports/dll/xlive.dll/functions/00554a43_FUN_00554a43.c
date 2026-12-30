// FUN_00554a43 at 00554a43

void FUN_00554a43(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_00547355();
  if (iVar1 == 0) {
    *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) | DAT_00a710cc;
  }
  else {
    DAT_00a710cc = (*(byte *)(param_1 + 8) & 2) << 0x12;
  }
  FUN_00554998("signin.xex",param_1,param_2);
  return;
}

