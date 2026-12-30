// FUN_004e7980 at 004e7980

void FUN_004e7980(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 local_28;
  undefined4 local_24;
  int local_20;
  undefined4 local_1c [5];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  iVar2 = 0x1c;
  puVar1 = param_2;
  do {
    *(undefined1 *)puVar1 = 0;
    puVar1 = (undefined4 *)((int)puVar1 + 1);
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  iVar2 = FUN_00975494(param_1,&local_24);
  if ((-1 < iVar2) && (iVar2 = FUN_00975494(param_1 + 0x208,&local_28), -1 < iVar2)) {
    local_20 = 0x14;
    iVar2 = FUN_0097535c(param_1 + 0x410,local_1c,&local_20);
    if ((-1 < iVar2) && (local_20 == 0x14)) {
      *param_2 = local_24;
      param_2[1] = local_28;
      puVar1 = local_1c;
      puVar3 = param_2 + 2;
      for (iVar2 = 5; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar3 = *puVar1;
        puVar1 = puVar1 + 1;
        puVar3 = puVar3 + 1;
      }
    }
  }
  FUN_0045228a();
  return;
}

