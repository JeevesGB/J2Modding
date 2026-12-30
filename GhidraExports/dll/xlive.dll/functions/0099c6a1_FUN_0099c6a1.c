// FUN_0099c6a1 at 0099c6a1

int __thiscall FUN_0099c6a1(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int local_8;
  
  local_8 = 0;
  if (*(int *)(param_1 + 0xc) == 0) {
    iVar2 = FUN_0098befa();
    iVar1 = *(int *)(*(int *)(param_1 + 8) + 0x10);
    local_8 = FUN_0099eff3(*(undefined4 *)(iVar1 + 0x20),*(undefined4 *)(iVar1 + 0x28),
                           *(undefined4 *)(iVar1 + 0x24),*(undefined4 *)(iVar1 + 0x2c),iVar2 + 0x110
                           ,iVar2 + 0x58);
    FUN_0099aa63();
    if (local_8 < 0) {
      return local_8;
    }
  }
  for (; param_2 != 0; param_2 = param_2 + -1) {
    FUN_0099ee29(param_3);
    param_3 = param_3 + 0x18;
  }
  return local_8;
}

