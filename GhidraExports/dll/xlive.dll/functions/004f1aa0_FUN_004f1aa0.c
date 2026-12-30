// FUN_004f1aa0 at 004f1aa0

void __thiscall
FUN_004f1aa0(int param_1,int param_2,int param_3,int param_4,uint param_5,int param_6)

{
  _IMAGE_THUNK_DATA32 *p_Var1;
  uint *puVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  uint local_430;
  int *local_42c;
  int local_428;
  uint local_424;
  uint local_420;
  undefined1 local_41c [524];
  undefined2 local_210;
  undefined1 local_20e [518];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_428 = 0;
  local_210 = 0;
  memset(local_20e,0,0x206);
  local_42c = (int *)FUN_004f1989(*(int *)(param_2 + 4) - param_3);
  local_430 = param_5;
  p_Var1 = (_IMAGE_THUNK_DATA32 *)FUN_004f1989(*(int *)(param_2 + 0x10) - param_3);
  local_424 = CountOfImports(p_Var1);
  FUN_004f1a6f(&local_210,&local_8,local_42c);
  local_42c = (int *)FUN_00543191(-(uint)((int)((ulonglong)param_5 * 4 >> 0x20) != 0) |
                                  (uint)((ulonglong)param_5 * 4));
  if (local_42c == (int *)0x0) {
    local_428 = -0x7ff8fff2;
  }
  else {
    FUN_004f0bf2(&local_210,param_4,param_5,local_42c,&local_430);
    if (local_430 == 0) {
      FUN_004f2d44(*(int *)(param_2 + 0xc) - param_3,local_424 * 4 + 4);
    }
    else if (local_430 == 1) {
      iVar5 = *(int *)(param_1 + 0x54) + param_6 * 4;
      uVar6 = 0;
      uVar4 = FUN_004f1989(*(int *)(param_2 + 0x10) - param_3);
      uVar3 = *(uint *)(*local_42c * 0x214 + 4 + param_4);
LAB_004f1c50:
      local_428 = FUN_004f1f94(uVar3,uVar4,param_3,iVar5,uVar6);
    }
    else {
      puVar2 = (uint *)FUN_004f1989(*(int *)(param_2 + 8) - param_3);
      local_424 = *puVar2;
      if (local_424 == 0) {
        local_428 = FUN_004f099b(&local_210,&local_420,local_41c);
        if (local_428 < 0) goto LAB_004f1cb1;
        local_424 = local_420;
      }
      else {
        FUN_004f1085(&local_210,local_424,&local_420);
      }
      uVar3 = 0;
      if (local_430 != 0) {
        do {
          if (local_424 == *(uint *)(local_42c[uVar3] * 0x214 + 4 + param_4)) {
            iVar5 = *(int *)(param_1 + 0x54) + param_6 * 4;
            uVar6 = 0;
            uVar4 = FUN_004f1989(*(int *)(param_2 + 0x10) - param_3);
            uVar3 = local_424;
            goto LAB_004f1c50;
          }
          uVar3 = uVar3 + 1;
        } while (uVar3 < local_430);
      }
    }
  }
LAB_004f1cb1:
  FUN_005431b5(local_42c);
  FUN_0045228a();
  return;
}

