// FUN_005a1920 at 005a1920

void FUN_005a1920(int param_1,int *param_2,int *param_3)

{
  int *piVar1;
  int in_EAX;
  uint uVar2;
  undefined *puVar3;
  uint uVar4;
  bool bVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  int local_8 [2];
  
  piVar1 = param_2;
  uVar4 = *(uint *)(in_EAX + 0x148);
  if ((uVar4 & 0x40) == 0) {
    if (*(uint *)(in_EAX + 0x10) < DAT_007698c0) {
      if (*(uint *)(in_EAX + 0x14) < DAT_007698c0) {
        uVar2 = (uint)(*(uint *)(in_EAX + 0x10) < *(uint *)(in_EAX + 0x14));
      }
      else {
        uVar2 = 0;
      }
    }
    else {
      uVar2 = 1;
    }
    if (((*(uint *)(in_EAX + 8 + uVar2 * 4) & *(uint *)(*param_2 + 0x28) & ~DAT_007a0ccc & 0x1bf) !=
         0) && (*(int *)(in_EAX + 0x134) != 0)) {
      param_2 = (int *)(uint)((uVar4 & 0x400) != 0);
      if ((uVar4 & 0x800) != 0) {
        param_2 = (int *)0x2;
      }
      bVar5 = (uVar4 & 0x200) == 0;
      if (bVar5) {
        param_3 = local_8;
        FUN_005a2000();
      }
      if (*(uint *)(in_EAX + 0xc4) < DAT_007698c0) {
        if (*(uint *)(in_EAX + 200) < DAT_007698c0) {
          uVar4 = (uint)(*(uint *)(in_EAX + 0xc4) < *(uint *)(in_EAX + 200));
        }
        else {
          uVar4 = 0;
        }
      }
      else {
        uVar4 = 1;
      }
      uVar2 = *(uint *)(in_EAX + 0x60);
      puVar7 = (undefined4 *)0x0;
      uVar6 = 0;
      puVar3 = FUN_005b9140(in_EAX,*(int *)(*piVar1 + 0x20));
      FUN_006005e0(param_1,(void *)(in_EAX + 0x130),(undefined8 *)(uVar4 * 0x30 + in_EAX + 100),
                   (int)param_2,(void *)(in_EAX + 0x150),puVar3,param_3,uVar6,puVar7,uVar2);
      if (bVar5) {
        FUN_0042a282((int)local_8);
      }
    }
  }
  return;
}

