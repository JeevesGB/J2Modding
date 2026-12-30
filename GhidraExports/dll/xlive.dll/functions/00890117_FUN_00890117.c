// FUN_00890117 at 00890117

void __thiscall FUN_00890117(int param_1,int *param_2)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined2 *puVar5;
  undefined2 *local_68 [3];
  undefined2 local_5c [42];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  if (((*param_2 != 1) || (*(int *)(param_1 + 0x4f8) != 1)) || (*(int *)(param_1 + 0x4fc) == 0x3e5))
  goto LAB_00890233;
  FUN_00942c3e(*(undefined4 *)(param_1 + 0x49c),0);
  iVar2 = Ordinal_1083((int *)(param_1 + 0x4fc),0,0);
  if (iVar2 == 0) {
    iVar2 = *(int *)(param_1 + 0x518);
    if (*(int *)(param_1 + 0x4f4) == 0) {
      puVar5 = *(undefined2 **)(iVar2 + 2);
    }
    else {
      bVar1 = *(short *)(iVar2 + 0x26) != 0;
      if (bVar1) {
        local_68[0] = *(undefined2 **)(iVar2 + 0x28);
      }
      uVar4 = (uint)bVar1;
      if (*(short *)(iVar2 + 0x2c) != 0) {
        local_68[uVar4] = *(undefined2 **)(iVar2 + 0x2e);
        uVar4 = uVar4 + 1;
      }
      if (*(short *)(iVar2 + 0x32) != 0) {
        local_68[uVar4] = *(undefined2 **)(iVar2 + 0x34);
        uVar4 = uVar4 + 1;
      }
      if (uVar4 == 0) {
LAB_00890215:
        puVar5 = &DAT_00402c3c;
      }
      else {
        puVar5 = local_68[0];
        if (uVar4 != 1) {
          if (uVar4 == 2) {
            uVar3 = FUN_0086b94c(0x24);
            FUN_005433dd(local_5c,0x29,uVar3,puVar5,local_68[1]);
          }
          else {
            if (uVar4 != 3) goto LAB_00890215;
            uVar3 = FUN_0086b94c(0x25);
            FUN_005433dd(local_5c,0x29,uVar3,puVar5,local_68[1],local_68[2]);
          }
          puVar5 = local_5c;
        }
      }
    }
  }
  else {
    puVar5 = &DAT_00402c3c;
  }
  FUN_0088fe96(puVar5,0);
  *(undefined4 *)(param_1 + 0x4f8) = 0;
LAB_00890233:
  FUN_0045228a();
  return;
}

