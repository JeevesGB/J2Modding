// FUN_004e8624 at 004e8624

undefined4 __thiscall FUN_004e8624(void *this,int param_1)

{
  float fVar1;
  undefined4 uVar2;
  undefined4 in_XMM0_Da;
  float fVar3;
  int iVar4;
  undefined4 local_c;
  
  iVar4 = *(int *)((int)this + 0x20);
  local_c = 0;
  if (iVar4 == 2) {
    iVar4 = *(int *)((int)this + 0x24);
    if (iVar4 == 3) {
      iVar4 = *(int *)((int)this + 0x14);
LAB_004e880b:
      FUN_00564870(iVar4,-1);
      fVar1 = DAT_00772ba8;
      *(undefined4 *)((int)this + 0x24) = 0;
      iVar4 = *(int *)(*(int *)((int)this + 0x18) + 0x2a8);
      fVar3 = *(float *)(iVar4 + 0xc) * fVar1;
      local_c = ((int)(*(float *)(iVar4 + 8) * fVar1) & 0xffU) << 0x10;
      local_c = CONCAT31(local_c._1_3_,(char)(int)(*(float *)(iVar4 + 0x10) * fVar1));
      iVar4 = *(int *)((int)this + 0xc);
      *(undefined4 *)(iVar4 + 0x164) = 0;
      *(undefined4 *)(iVar4 + 0x160) = 0xb;
    }
    else {
      if (iVar4 != 4) {
        if (iVar4 == 5) {
          *(undefined4 *)((int)this + 0x24) = 4;
          FUN_004e82f5(1);
          FUN_0045f3fd();
          *(undefined4 *)(*(int *)((int)this + 0x10) + 0x14c) = in_XMM0_Da;
          FUN_00564870(*(int *)((int)this + 0x14),-1);
          return 1;
        }
        goto LAB_004e86dd;
      }
      *(undefined4 *)((int)this + 0x24) = 3;
      FUN_004e82f5(0);
      FUN_00564870(*(int *)((int)this + 0x14),-1);
      iVar4 = *(int *)(*(int *)((int)this + 0x18) + 0x2a8);
      fVar3 = *(float *)(iVar4 + 0x18) * DAT_00772ba8;
      local_c = ((int)(*(float *)(iVar4 + 0x14) * DAT_00772ba8) & 0xffU) << 0x10;
      local_c = CONCAT31(local_c._1_3_,(char)(int)(*(float *)(iVar4 + 0x1c) * DAT_00772ba8));
      iVar4 = *(int *)((int)this + 0xc);
      *(undefined4 *)(iVar4 + 0x164) = 1;
      *(undefined4 *)(iVar4 + 0x160) = 8;
    }
    uVar2 = local_c;
    local_c = CONCAT13(0xff,(undefined3)local_c);
    local_c._0_2_ = CONCAT11((char)(int)fVar3,(byte)uVar2);
    FUN_00549300((byte *)&local_c);
  }
  else {
    if (iVar4 == 3) {
      if (*(int *)((int)this + 0x24) != 0) {
        iVar4 = *(int *)((int)this + 0x14);
        if (*(int *)((int)this + 0x24) != 1) {
          FUN_00564870(iVar4,-1);
          FUN_004e82f5(0);
          iVar4 = *(int *)((int)this + 0xc);
          *(undefined4 *)(iVar4 + 0x164) = 1;
          *(undefined4 *)(iVar4 + 0x160) = 8;
          *(undefined4 *)((int)this + 0x24) = 1;
          return 1;
        }
        goto LAB_004e880b;
      }
    }
    else if ((iVar4 == 5) && (*(int *)((int)this + 0x24) != 0)) {
      FUN_00564870(*(int *)((int)this + 0x14),-1);
      FUN_004e82f5(0);
      *(undefined4 *)((int)this + 0x24) = 0;
      return 1;
    }
LAB_004e86dd:
    FUN_0045eeec((undefined4 *)(*(int *)(*(int *)((int)this + 0x18) + 0x2a8) + 4));
    FUN_0046015b(*(int **)(*(int *)(*(int *)((int)this + 0x18) + 0x214) + 0x9c4));
    FUN_00551ae0(*(int *)(param_1 + 0xcc),1,"mod_paint_main");
    FUN_005520a0(0,0);
  }
  return 1;
}

