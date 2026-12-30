// FUN_008c4833 at 008c4833

void __thiscall FUN_008c4833(undefined4 param_1,int *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined2 local_64;
  undefined1 local_62 [58];
  char local_28;
  undefined4 local_27 [7];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  if ((*param_2 == 1) || (*param_2 == 3)) {
    local_28 = '\0';
    puVar2 = local_27;
    for (iVar1 = 7; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar2 = 0;
      puVar2 = puVar2 + 1;
    }
    *(undefined1 *)puVar2 = 0;
    FUN_00505761(&local_28,0);
    if (local_28 != '\0') {
      local_64 = 0;
      memset(local_62,0,0x3a);
      iVar1 = FUN_004d9674(&local_64,0x1e,&DAT_0044db00,&local_28);
      if (-1 < iVar1) {
        FUN_008c42d0(&local_64);
      }
    }
    *param_3 = 1;
  }
  else {
    *param_3 = 0;
  }
  FUN_0045228a(param_1);
  return;
}

