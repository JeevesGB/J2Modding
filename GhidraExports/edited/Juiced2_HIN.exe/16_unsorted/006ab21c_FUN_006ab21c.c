// FUN_006ab21c at 006ab21c

undefined4 __fastcall FUN_006ab21c(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  char local_18 [16];
  u_long local_8;
  
  if (*(int *)(param_1 + 0x84) != 0) {
    local_8 = htonl(*(u_long *)(param_1 + 0x78));
    FUN_006adccb(2,&local_8,local_18,0x10);
    iVar1 = FUN_006af932(param_1 + 0x88);
    *(undefined4 *)(param_1 + 0x78) = 0;
    *(undefined4 *)(param_1 + 0x84) = 0;
    if (iVar1 == 0) {
      uVar2 = FUN_006a9f13(param_1,-800);
      return uVar2;
    }
  }
  return 0;
}

