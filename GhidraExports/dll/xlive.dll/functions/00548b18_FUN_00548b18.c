// FUN_00548b18 at 00548b18

void FUN_00548b18(undefined1 *param_1,short param_2,undefined2 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 local_1ac [48];
  uint local_17c;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28 [8];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  if (param_2 != 0) {
    memset(param_1,0,(int)param_2);
    *param_3 = 1;
    local_30 = 0;
    local_2c = 0;
    puVar2 = local_28;
    for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar2 = 0;
      puVar2 = puVar2 + 1;
    }
    iVar1 = Ordinal_5267(0,2,&local_30);
    if (((iVar1 == 0) && (iVar1 = FUN_0053d94f(local_30,local_2c,local_1ac,0), iVar1 == 0)) &&
       ((local_17c & 0x1000000) != 0)) {
      *param_1 = 0x80;
    }
  }
  FUN_0045228a();
  return;
}

