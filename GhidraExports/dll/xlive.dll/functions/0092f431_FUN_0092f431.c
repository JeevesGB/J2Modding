// FUN_0092f431 at 0092f431

void __fastcall FUN_0092f431(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int local_12c;
  int local_128;
  undefined4 local_124;
  undefined4 local_120;
  undefined4 local_11c [64];
  uint local_1c;
  int local_18;
  undefined4 local_14;
  undefined4 local_10;
  int local_c;
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_124 = 0;
  local_12c = 0;
  if (*(uint *)(param_1 + 0x1c) < 0x118) {
    local_128 = -1;
    goto LAB_0092f46f;
  }
  iVar1 = param_1 + 0x14;
  local_128 = FUN_009324c0(iVar1,0,0x118,&local_120);
  if (-1 < local_128) {
    local_120 = FUN_00932553();
    local_1c = FUN_00932553();
    iVar2 = FUN_00932553();
    local_18 = iVar2;
    local_14 = FUN_00932553();
    local_10 = FUN_00932553();
    local_c = FUN_00932553();
    if (((local_c == 0x10000) && (iVar2 == *(int *)(param_1 + 0x1c))) &&
       (local_1c <= iVar2 - 0x100U)) {
      local_128 = FUN_009323d7(iVar1,0x104,local_1c,&local_12c);
      if (-1 < local_128) {
        *(undefined4 *)(param_1 + 0x28) = local_10;
        iVar2 = FUN_00936e15(local_10);
        *(int *)(param_1 + 0x20) = iVar2;
        if (iVar2 == 0) {
          local_128 = -8;
        }
        else {
          iVar2 = FUN_00926d7f(iVar2,(undefined4 *)(param_1 + 0x28),local_12c + 0x14,local_14);
          if (iVar2 != 0) {
            FUN_00936e40(*(undefined4 *)(param_1 + 0x20));
            *(undefined4 *)(param_1 + 0x20) = 0;
            goto LAB_0092f563;
          }
          *(undefined4 *)(param_1 + 0x10) = 1;
          puVar3 = local_11c;
          puVar4 = (undefined4 *)(param_1 + 0x30);
          for (iVar2 = 0x40; iVar2 != 0; iVar2 = iVar2 + -1) {
            *puVar4 = *puVar3;
            puVar3 = puVar3 + 1;
            puVar4 = puVar4 + 1;
          }
        }
      }
    }
    else {
LAB_0092f563:
      local_124 = 0x80004005;
    }
  }
  if (local_12c != 0) {
    FUN_00932499(iVar1,local_12c);
  }
LAB_0092f46f:
  FUN_0045228a();
  return;
}

