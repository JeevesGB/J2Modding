// FUN_004e927f at 004e927f

void __fastcall FUN_004e927f(int param_1)

{
  void *this;
  int iVar1;
  undefined4 extraout_ECX;
  void *this_00;
  void *this_01;
  int iVar2;
  undefined *puVar3;
  char local_10 [8];
  uint local_8;
  
  local_8 = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  FUN_004e9802();
  FUN_00570730(extraout_ECX,local_10,"%d");
  FUN_00564960();
  if (DAT_007aa334 == 0) {
    puVar3 = &DAT_007aa27c;
    iVar2 = FUN_004e9c7c(-1);
    FUN_00407d83(this_01,iVar2,(int)puVar3);
  }
  else {
    iVar2 = *(int *)(*(int *)(DAT_007a08e8 + 0x88) + 0x3c);
    if (iVar2 != 0) {
      FUN_0056f0c0();
    }
    puVar3 = &DAT_007aa27c;
    iVar1 = FUN_0046160e(iVar2);
    FUN_00407d83(this_00,iVar1,(int)puVar3);
    if (iVar2 != 0) {
      FUN_0056f0d0();
    }
  }
  FUN_00564960();
  if (DAT_007aa330 != 0) {
    DAT_007aa330 = 0;
    this = *(void **)(*(int *)(param_1 + 0x10) + 0x48);
    if (this != (void *)0x0) {
      FUN_005629a0(this,1.0,0.0,0);
    }
  }
  iVar2 = *(int *)(param_1 + 0xc) + 0x5c;
  if (DAT_007aa334 == 0) {
    FUN_0047f22c(iVar2);
  }
  else {
    FUN_0047f22c(iVar2);
  }
  FUN_0047f22c(*(int *)(param_1 + 0x14) + 0x5c);
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}

