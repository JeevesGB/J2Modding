// FUN_004cadb6 at 004cadb6

void __thiscall FUN_004cadb6(void *this,int *param_1)

{
  char *pcVar1;
  int iVar2;
  char local_48 [64];
  uint local_8;
  
  local_8 = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  pcVar1 = (char *)(**(code **)(*param_1 + 4))();
  FUN_00570060(local_48,pcVar1);
  iVar2 = FUN_004241df(local_48);
  *(undefined4 *)((int)this + 0x1c) =
       *(undefined4 *)(*(int *)(*(int *)(*(int *)(DAT_007a08e8 + 0x39c) + 0x10) + iVar2 * 4) + 0x20)
  ;
  *(int *)((int)this + 0x18) = iVar2;
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}

