// FUN_009b5e86 at 009b5e86

void __thiscall
FUN_009b5e86(int param_1,undefined4 param_2,undefined4 param_3,uint *param_4,undefined4 param_5)

{
  uint *puVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  undefined2 local_18;
  short sStack_16;
  undefined2 uStack_14;
  undefined2 uStack_12;
  byte local_10;
  int local_c;
  uint local_8;
  
  local_c = -1;
  local_8 = 0xffffffff;
  puVar2 = (uint *)(param_1 + 0x2f4);
  while (((uint *)*puVar2 != puVar2 &&
         (uVar4 = -(uint)((uint *)*puVar2 != puVar2) & *puVar2,
         (short)(*(short *)(uVar4 + 0x140) - (short)param_3) < 0))) {
    FUN_009b2fed(uVar4 - 8,param_2,&local_c,&local_8);
  }
  if (param_4 == (uint *)0x0) goto LAB_009b5fc6;
  FUN_009b8b88(param_3,param_4,param_5);
  puVar5 = (uint *)*puVar2;
  if (puVar5 == puVar2) {
    puVar5 = (uint *)0x0;
LAB_009b5ef9:
    FUN_009b9200(param_3);
  }
  else {
    if ((puVar5 == (uint *)0x0) || (puVar1 = puVar5 + -2, (short)puVar5[0x50] != (short)param_3))
    goto LAB_009b5ef9;
    puVar5 = (uint *)(*puVar5 & -(uint)((uint *)*puVar5 != puVar2));
    FUN_009b4951(puVar1,param_2,CONCAT22(sStack_16,local_18));
  }
  if (puVar5 == (uint *)0x0) {
    param_4 = (uint *)0x0;
  }
  else {
    param_4 = puVar5 + -2;
  }
  do {
    if ((param_4 == (uint *)0x0) || ((short)param_4[0x52] != sStack_16)) {
      if ((*(byte *)CONCAT22(uStack_12,uStack_14) & local_10) == 0) {
        FUN_009b9200(CONCAT22(uStack_14,sStack_16));
      }
    }
    else {
      puVar5 = (uint *)(*puVar5 & -(uint)((uint *)*puVar5 != puVar2));
      if ((*(byte *)CONCAT22(uStack_12,uStack_14) & local_10) == 0) {
        FUN_009b4951(param_4,param_2,CONCAT22(sStack_16,local_18));
      }
      else {
        FUN_009b2fed(param_4,param_2,&local_c,&local_8);
      }
      param_4 = (uint *)0x0;
      if (puVar5 != (uint *)0x0) {
        param_4 = puVar5 + -2;
      }
    }
    iVar3 = FUN_009b27b2();
  } while (iVar3 != 0);
LAB_009b5fc6:
  if ((*(byte *)(param_1 + 0x360) & 0x80) == 0) {
    FUN_009b2e2f(param_2);
  }
  if (local_8 != 0xffffffff) {
    uVar4 = local_8;
    if ((local_c != 1) && (local_8 < *(uint *)(param_1 + 0x248))) {
      uVar4 = *(uint *)(param_1 + 0x248) * 2 - local_8;
    }
    FUN_009b9baf(uVar4);
  }
  *(short *)(param_1 + 0x31a) = (short)param_3;
  return;
}

