// FUN_0051b9d8 at 0051b9d8

void __thiscall FUN_0051b9d8(void *this,int *param_1)

{
  int iVar1;
  void *extraout_ECX;
  int iVar2;
  undefined1 auStack_54 [4];
  char local_50 [68];
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)auStack_54;
  iVar2 = 0;
  do {
    param_1 = param_1 + 1;
    iVar1 = *param_1;
    FUN_00570730(this,local_50,"PodiumGirl%d");
    FUN_004f1e19((void *)(iVar2 + 3),iVar1);
    FUN_004f1a45(iVar1,(undefined1 *)0x70,0,DAT_0078f290);
    iVar2 = iVar2 + 1;
    this = extraout_ECX;
  } while (iVar2 < 4);
  __security_check_cookie(local_c ^ (uint)auStack_54);
  return;
}

