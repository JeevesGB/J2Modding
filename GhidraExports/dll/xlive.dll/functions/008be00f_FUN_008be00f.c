// FUN_008be00f at 008be00f

void __fastcall FUN_008be00f(int param_1)

{
  int iVar1;
  undefined4 local_c;
  undefined4 local_8;
  
  *(undefined4 *)(param_1 + 0x3f8) = 1;
  local_c = 0;
  local_8 = 0;
  iVar1 = FUN_0053bdeb(0,2,&local_c);
  if (-1 < iVar1) {
    *(undefined4 *)(param_1 + 0x3f8) = 0;
    iVar1 = FUN_0097be11(local_c,local_8,0,0,0x32,param_1 + 0x2b0,param_1 + 0x378);
    if (iVar1 == 0x3e5) {
      *(int *)(param_1 + 0x220) = *(int *)(param_1 + 0x220) + 1;
      *(undefined4 *)(param_1 + 0x7c) = 1;
    }
    else {
      FUN_008bd714(1);
    }
  }
  return;
}

