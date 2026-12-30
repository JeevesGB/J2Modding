// FUN_0088d546 at 0088d546

int __fastcall FUN_0088d546(int param_1)

{
  int iVar1;
  int iVar2;
  int local_8;
  
  local_8 = param_1;
  iVar2 = FUN_009c37fc(*(undefined4 *)(param_1 + 4),param_1 + 8,100,0xffffffff);
  iVar1 = DAT_00a799b4;
  if (-1 < iVar2) {
    FUN_009c4130(*(undefined4 *)(DAT_00a799b4 + 0x58),*(undefined4 *)(DAT_00a799b4 + 0x90),
                 *(undefined4 *)(DAT_00a799b4 + 0x94));
    local_8 = 0x4064000f;
    FUN_009c3f1b(*(undefined4 *)(iVar1 + 0x58),*(undefined4 *)(iVar1 + 0x90),
                 *(undefined4 *)(iVar1 + 0x94),1,&local_8);
    FUN_009c3acd(param_1 + 0xc);
    FUN_009c3acd(param_1 + 0x78);
    iVar2 = 0;
  }
  return iVar2;
}

