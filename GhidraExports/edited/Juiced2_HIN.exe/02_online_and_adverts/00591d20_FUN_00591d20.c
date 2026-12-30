// FUN_00591d20 at 00591d20

void __thiscall FUN_00591d20(void *this,undefined4 *param_1,uint *param_2)

{
  void *this_00;
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined **local_12c;
  undefined4 local_128;
  undefined4 local_124;
  undefined4 local_e8;
  undefined **local_e4;
  int local_e0;
  int local_dc;
  undefined4 local_a0;
  undefined1 local_9c [2];
  undefined2 local_9a;
  undefined2 local_98;
  undefined2 local_96;
  undefined2 local_94;
  undefined2 local_90;
  int local_8e;
  int local_8a;
  undefined4 local_4e;
  undefined4 local_4a;
  undefined4 local_c;
  
  this_00 = (void *)*param_1;
  if (*(int *)((int)this_00 + 0x34) == 0) {
    local_e4 = jet::Network::User::vftable;
    local_a0 = 0xffffffff;
    if ((int *)((int)this + 0xe) == (int *)0x0) {
      iVar3 = 0;
      iVar4 = 0;
    }
    else {
      iVar3 = *(int *)((int)this + 0xe);
      iVar4 = *(int *)((int)this + 0x12);
    }
    local_12c = jet::Network::User::vftable;
    uVar2 = 0;
    local_e8 = 0xffffffff;
    if ((undefined4 *)((int)this + 0x4e) == (undefined4 *)0x0) {
      local_124 = 0;
    }
    else {
      uVar2 = *(undefined4 *)((int)this + 0x4e);
      local_124 = *(undefined4 *)((int)this + 0x52);
    }
    local_128 = uVar2;
    local_e0 = iVar3;
    local_dc = iVar4;
    iVar1 = FUN_00591ab0((int)&local_12c);
    if (iVar1 != 0) {
      if (((param_1[4] == 0) || (param_1[6] != iVar3)) || (param_1[7] != iVar4)) {
        return;
      }
      local_98 = *(undefined2 *)(param_1 + 1);
      local_96 = 0xffff;
      local_94 = 0xffff;
      local_c = *(undefined4 *)(iVar1 + 0x50);
      local_4a = local_124;
      local_9a = 0;
      local_90 = 2;
      local_8e = iVar3;
      local_8a = iVar4;
      local_4e = uVar2;
      FUN_00585d60(this_00,param_2,(int)local_9c,1);
    }
  }
  return;
}

