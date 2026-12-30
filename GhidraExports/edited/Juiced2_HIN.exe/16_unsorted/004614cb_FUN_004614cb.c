// FUN_004614cb at 004614cb

void __thiscall FUN_004614cb(void *this,uint param_1)

{
  int iVar1;
  bool bVar2;
  undefined3 extraout_var;
  uint uVar3;
  int local_90;
  undefined2 local_8c [10];
  undefined1 local_78 [112];
  uint local_8;
  
  local_8 = DAT_00765ed0 ^ (uint)local_78;
  FUN_00457f01(local_8c);
  if (*(short *)((int)this +
                (uint)(*(uint *)((int)this + 0x19d8) < *(uint *)((int)this + 0x19dc)) * 2 + 0x19d4)
      != -1) {
    FUN_0046162d();
    uVar3 = param_1;
    if (0x31 < *(uint *)((int)this + 0x1a7c)) goto LAB_004615fc;
    do {
      uVar3 = uVar3 + 1;
      if (0x31 < uVar3) break;
      bVar2 = FUN_0045802f((int)this);
    } while (CONCAT31(extraout_var,bVar2) != 0);
    if ((int)param_1 <= (int)uVar3) {
      local_90 = uVar3 * 0x84 + 0x90 + (int)this;
      do {
        if ((int)uVar3 < 0x31) {
          FUN_00460c3b(local_90);
        }
        local_90 = local_90 + -0x84;
        uVar3 = uVar3 - 1;
      } while ((int)param_1 <= (int)uVar3);
    }
    iVar1 = (int)this + param_1 * 0x84 + 0xc;
    if (*(int *)((int)this + 0x1a40) == *(int *)((int)this + 0x1a70)) {
      FUN_00460c3b(iVar1);
      *(undefined1 *)((int)this + param_1 * 0x84 + 0x8c) = *(undefined1 *)((int)this + 0x1a54);
    }
    else {
      FUN_00460c3b(iVar1);
      *(undefined4 *)((int)this + param_1 * 0x84 + 0x78) = *(undefined4 *)((int)this + 0x1a70);
      *(undefined1 *)((int)this + param_1 * 0x84 + 0x8c) = *(undefined1 *)((int)this + 0x1a54);
      (**(code **)(*(int *)this + 0x18))(iVar1);
      (**(code **)(*(int *)this + 0x1c))(iVar1,(int)this + 0x19d4);
    }
    *(uint *)((int)this + 0x1a84) = param_1;
    FUN_0046162d();
  }
  (**(code **)(*(int *)this + 0x14))(1,1);
LAB_004615fc:
  __security_check_cookie(local_8 ^ (uint)local_78);
  return;
}

