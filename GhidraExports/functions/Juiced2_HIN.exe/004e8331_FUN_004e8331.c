// FUN_004e8331 at 004e8331

undefined4 __thiscall FUN_004e8331(void *this,int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int extraout_EDX;
  undefined4 in_XMM0_Da;
  float fVar3;
  undefined4 local_c;
  
  iVar1 = *(int *)((int)this + 0x20);
  local_c = 0;
  if (iVar1 == 1) {
    uVar2 = 5000;
  }
  else {
    if (iVar1 == 2) {
      iVar1 = *(int *)((int)this + 0x24);
      if (iVar1 == 3) {
        *(undefined4 *)((int)this + 0x24) = 4;
        FUN_00564870(*(int *)((int)this + 0x14),-1);
        FUN_0045f3fd();
        *(undefined4 *)(*(int *)((int)this + 0x10) + 0x14c) = in_XMM0_Da;
        FUN_004e82f5(1);
        iVar1 = *(int *)((int)this + 0xc);
        *(undefined4 *)(iVar1 + 0x164) = 0;
        *(undefined4 *)(iVar1 + 0x160) = 0xb;
        return 1;
      }
      if (iVar1 == 4) {
        *(undefined4 *)((int)this + 0x24) = 5;
        FUN_00564870(*(int *)((int)this + 0x14),-1);
        FUN_0045f3fd();
        *(undefined4 *)(*(int *)((int)this + 0x10) + 0x14c) = in_XMM0_Da;
LAB_004e84bc:
        FUN_004e82f5(1);
        return 1;
      }
      if (iVar1 != 5) {
        *(undefined4 *)((int)this + 0x24) = 3;
        FUN_00564870(*(int *)((int)this + 0x14),-1);
        iVar1 = *(int *)(*(int *)((int)this + 0x18) + 0x2a8);
        fVar3 = *(float *)(iVar1 + 0x18) * DAT_00772ba8;
        local_c = ((int)(*(float *)(iVar1 + 0x14) * DAT_00772ba8) & 0xffU) << 0x10;
        local_c = CONCAT31(local_c._1_3_,(char)(int)(*(float *)(iVar1 + 0x1c) * DAT_00772ba8));
        iVar1 = *(int *)((int)this + 0xc);
        *(undefined4 *)(iVar1 + 0x164) = 1;
LAB_004e843e:
        *(undefined4 *)(iVar1 + 0x160) = 8;
        local_c._0_2_ = CONCAT11((char)(int)fVar3,(byte)local_c);
        local_c = CONCAT13(0xff,(undefined3)local_c);
        FUN_00549300((byte *)&local_c);
        return 1;
      }
    }
    else {
      if (iVar1 != 3) {
        if (iVar1 == 4) {
          uVar2 = 0x1d4c;
        }
        else if (iVar1 == 5) {
          if (*(int *)((int)this + 0x24) != 6) {
            *(undefined4 *)((int)this + 0x24) = 6;
            FUN_004e82f5(1);
            FUN_0045f3fd();
            *(undefined4 *)(*(int *)((int)this + 0x10) + 0x14c) = in_XMM0_Da;
            FUN_00564870(*(int *)((int)this + 0x14),-1);
            return 1;
          }
          uVar2 = 20000;
        }
        else {
          uVar2 = 3000;
        }
        goto LAB_004e85e7;
      }
      if (*(int *)((int)this + 0x24) == 1) {
        *(undefined4 *)((int)this + 0x24) = 2;
        FUN_00564870(*(int *)((int)this + 0x14),-1);
        FUN_0045f3fd();
        *(undefined4 *)(*(int *)((int)this + 0x10) + 0x14c) = in_XMM0_Da;
        iVar1 = *(int *)((int)this + 0xc);
        *(undefined4 *)(iVar1 + 0x164) = 0;
        *(undefined4 *)(iVar1 + 0x160) = 0xb;
        goto LAB_004e84bc;
      }
      if (*(int *)((int)this + 0x24) != 2) {
        *(undefined4 *)((int)this + 0x24) = 1;
        FUN_00564870(*(int *)((int)this + 0x14),-1);
        iVar1 = *(int *)(*(int *)((int)this + 0x18) + 0x2a8);
        fVar3 = *(float *)(iVar1 + 0x24) * DAT_00772ba8;
        local_c = ((int)(*(float *)(iVar1 + 0x20) * DAT_00772ba8) & 0xffU) << 0x10;
        local_c = CONCAT31(local_c._1_3_,(char)(int)(*(float *)(iVar1 + 0x28) * DAT_00772ba8));
        iVar1 = *(int *)((int)this + 0xc);
        *(undefined4 *)(iVar1 + 0x164) = 1;
        goto LAB_004e843e;
      }
    }
    uVar2 = 12000;
  }
LAB_004e85e7:
  FUN_004e9c55(uVar2);
  FUN_005520a0(extraout_EDX,0);
  FUN_00551ae0(*(int *)(param_1 + 0xcc),1,"mod_paint_main");
  return 1;
}

