// FUN_0042bd4e at 0042bd4e

undefined4 FUN_0042bd4e(int param_1,undefined4 *param_2,int param_3)

{
  void *in_EAX;
  uint *puVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 auStack_c [2];
  
  if (*(int *)((int)in_EAX + 4) == 0) {
    return 0;
  }
  puVar1 = *(uint **)(*(int *)((int)in_EAX + 4) + 0xfc);
  if (puVar1 == (uint *)0x0) {
    puVar1 = (uint *)&DAT_00715997;
  }
  puVar1 = FUN_006b94b0(puVar1,"FBUMP");
  if (puVar1 == (uint *)0x0) {
    puVar1 = *(uint **)(*(int *)((int)in_EAX + 4) + 0xfc);
    if (puVar1 == (uint *)0x0) {
      puVar1 = (uint *)&DAT_00715997;
    }
    puVar1 = FUN_006b94b0(puVar1,"RBUMP");
    if (puVar1 == (uint *)0x0) {
      puVar1 = *(uint **)(*(int *)((int)in_EAX + 4) + 0xfc);
      if (puVar1 == (uint *)0x0) {
        puVar1 = (uint *)&DAT_00715997;
      }
      puVar1 = FUN_006b94b0(puVar1,"BONNET");
      if (puVar1 != (uint *)0x0) {
        piVar2 = FUN_00571db0();
        uVar5 = 0;
        iVar4 = FUN_0056e300(0x128,0x10,0,0,piVar2);
        if (iVar4 != 0) {
          uVar5 = FUN_0042bb06(in_EAX,param_1,*(int *)(param_2[2] + 8),param_3);
        }
        goto LAB_0042bf25;
      }
      puVar1 = *(uint **)(*(int *)((int)in_EAX + 4) + 0xfc);
      if (puVar1 == (uint *)0x0) {
        puVar1 = (uint *)&DAT_00715997;
      }
      puVar1 = FUN_006b94b0(puVar1,"HLIGHT");
      if (puVar1 == (uint *)0x0) {
        puVar1 = *(uint **)(*(int *)((int)in_EAX + 4) + 0xfc);
        if (puVar1 == (uint *)0x0) {
          puVar1 = (uint *)&DAT_00715997;
        }
        puVar1 = FUN_006b94b0(puVar1,"RLIGHT");
        if (puVar1 == (uint *)0x0) {
          puVar1 = *(uint **)(*(int *)((int)in_EAX + 4) + 0xfc);
          if (puVar1 == (uint *)0x0) {
            puVar1 = (uint *)&DAT_00715997;
          }
          puVar1 = FUN_006b94b0(puVar1,"WMIR");
          if (puVar1 == (uint *)0x0) {
            puVar1 = *(uint **)(*(int *)((int)in_EAX + 4) + 0xfc);
            if (puVar1 == (uint *)0x0) {
              puVar1 = (uint *)&DAT_00715997;
            }
            puVar1 = FUN_006b94b0(puVar1,"CHASS");
            if (puVar1 == (uint *)0x0) {
              puVar1 = *(uint **)(*(int *)((int)in_EAX + 4) + 0xfc);
              if (puVar1 == (uint *)0x0) {
                puVar1 = (uint *)&DAT_00715997;
              }
              puVar1 = FUN_006b94b0(puVar1,"BOOT");
              if (puVar1 == (uint *)0x0) {
                return 0;
              }
            }
            piVar2 = FUN_00571db0();
            uVar5 = 0;
            iVar4 = FUN_0056e300(0x124,0x10,0,0,piVar2);
            if (iVar4 != 0) {
              uVar5 = FUN_0042b9f1(in_EAX,param_1,*(int *)(param_2[2] + 8),param_3);
            }
            goto LAB_0042bf25;
          }
        }
      }
    }
  }
  piVar2 = FUN_00571db0();
  uVar5 = 0;
  puVar3 = (undefined4 *)FUN_0056e300(0x124,0x10,0,0,piVar2);
  if (puVar3 != (undefined4 *)0x0) {
    uVar5 = FUN_0042bf5e(in_EAX,puVar3,param_1,*(int *)(param_2[2] + 8),param_3,1);
  }
LAB_0042bf25:
  iVar4 = (**(code **)*param_2)();
  (**(code **)(*(int *)(iVar4 + 0x20) + 0xc))();
  auStack_c[0] = uVar5;
  FUN_0042a6cb(auStack_c);
  (**(code **)(*(int *)(iVar4 + 0x20) + 4))();
  return uVar5;
}

