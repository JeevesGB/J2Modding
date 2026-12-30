// FUN_0047d330 at 0047d330

void __thiscall FUN_0047d330(void *this,undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = *(int *)((int)this + 0x1a70);
  if (iVar2 != 0) {
    if (iVar2 == 1) {
LAB_0047d39a:
      *param_1 = *(undefined4 *)
                  (*(int *)((int)this +
                           (uint)(*(uint *)((int)this + 0x1a60) < *(uint *)((int)this + 0x1a64)) * 4
                           + 0x1a58) * 0x84 + 0x24 + (int)this);
      uVar1 = *(undefined4 *)
               (*(int *)((int)this +
                        (uint)(*(uint *)((int)this + 0x1a60) < *(uint *)((int)this + 0x1a64)) * 4 +
                        0x1a58) * 0x84 + 0x28 + (int)this);
      goto LAB_0047d391;
    }
    if (iVar2 != 2) {
      if (iVar2 == 3) goto LAB_0047d39a;
      if (iVar2 != 4) {
        return;
      }
    }
  }
  *param_1 = *(undefined4 *)
              (*(int *)((int)this +
                       (uint)(*(uint *)((int)this + 0x1a60) < *(uint *)((int)this + 0x1a64)) * 4 +
                       0x1a58) * 0x84 + 0x28 + (int)this);
  uVar1 = *(undefined4 *)
           (*(int *)((int)this +
                    (uint)(*(uint *)((int)this + 0x1a60) < *(uint *)((int)this + 0x1a64)) * 4 +
                    0x1a58) * 0x84 + 0x2c + (int)this);
LAB_0047d391:
  *param_2 = uVar1;
  return;
}

