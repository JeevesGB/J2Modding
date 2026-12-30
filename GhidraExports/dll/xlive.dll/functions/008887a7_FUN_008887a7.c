// FUN_008887a7 at 008887a7

void __fastcall FUN_008887a7(int param_1)

{
  undefined2 uVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined4 local_14;
  undefined4 local_c;
  undefined4 local_8;
  
  uVar5 = 0;
  iVar3 = *(int *)(param_1 + 0x2cc4);
  iVar6 = 0;
  local_c = 0;
  uVar1 = 0;
  local_14 = 0;
  local_8 = 0;
  uVar2 = 0;
  if (iVar3 != 0) {
    uVar1 = *(undefined2 *)(iVar3 + 0x753c);
    iVar6 = iVar3 + 8;
    uVar5 = (uint)(*(int *)(iVar3 + 0x7538) * 2000) / 1000;
    local_c = 1;
    if (29999 < uVar5) {
      uVar5 = 30000;
    }
  }
  iVar4 = *(int *)(param_1 + 0x2cc8);
  if (iVar4 != 0) {
    local_c = local_c | 4;
    local_14 = iVar4 + 8;
    uVar2 = *(undefined2 *)(iVar4 + 0x493ec);
    if (*(uint *)(iVar4 + 0x493e8) < 300000) {
      local_8 = *(undefined4 *)(iVar4 + 0x493e8);
    }
    else {
      local_8 = 300000;
    }
  }
  FUN_00539bfb(*(undefined1 *)(DAT_00a7900c + 0x6b8),local_c,iVar6,uVar5,uVar5,uVar1,local_14,
               local_8,local_8,0,0,uVar2,iVar3);
  return;
}

