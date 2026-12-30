// FUN_0061fcc0 at 0061fcc0

void __thiscall FUN_0061fcc0(void *this,undefined4 *param_1)

{
  undefined4 **ppuVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  undefined4 uVar6;
  int iStack_b0;
  undefined4 *puStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 **ppuStack_9c;
  undefined4 uStack_98;
  undefined1 **ppuStack_94;
  undefined4 uStack_90;
  int iStack_8c;
  undefined4 uStack_88;
  undefined4 *puStack_84;
  undefined4 uStack_80;
  undefined1 *puStack_7c;
  undefined4 uStack_78;
  undefined1 *puStack_74;
  undefined4 uStack_70;
  undefined4 *puStack_6c;
  undefined4 uStack_68;
  undefined1 *puStack_64;
  undefined4 uStack_60;
  int *piStack_5c;
  undefined4 uStack_58;
  undefined1 *puStack_54;
  undefined4 local_3c [3];
  undefined1 auStack_30 [4];
  undefined1 auStack_2c [4];
  undefined1 auStack_28 [36];
  
  local_3c[0] = 1;
  puStack_54 = (undefined1 *)0x61fcdd;
  piStack_5c = (int *)(**(code **)(*(int *)this + 0x28))();
  puStack_54 = auStack_28;
  uStack_58 = 0;
  uStack_60 = 0x61fcec;
  (**(code **)(*piStack_5c + 0x44))();
  uStack_60 = 4;
  puStack_64 = &stack0xffffffb0;
  uStack_68 = 0x61fd13;
  (**(code **)(*(int *)*param_1 + 0x20))();
  uStack_68 = 4;
  puStack_6c = local_3c;
  uStack_70 = 0x61fd23;
  (**(code **)(*(int *)*param_1 + 0x20))();
  uStack_70 = 4;
  puStack_74 = auStack_2c;
  uStack_78 = 0x61fd33;
  (**(code **)(*(int *)*param_1 + 0x20))();
  uStack_78 = 4;
  puStack_7c = auStack_30;
  uStack_80 = 0x61fd43;
  (**(code **)(*(int *)*param_1 + 0x20))();
  uStack_80 = 4;
  puStack_84 = &uStack_68;
  uStack_88 = 0x61fd53;
  (**(code **)(*(int *)*param_1 + 0x20))();
  uStack_88 = 0x18;
  iStack_8c = *(int *)((int)this + 0x1c) + 8;
  uStack_90 = 0x61fd65;
  (**(code **)(*(int *)*param_1 + 0x20))();
  puStack_74 = (undefined1 *)0x0;
  uStack_90 = 4;
  ppuStack_94 = &puStack_74;
  uStack_98 = 0x61fd7d;
  (**(code **)(*(int *)*param_1 + 0x20))();
  piVar3 = *(int **)(*(int *)((int)this + 0x20) + 8);
  uStack_98 = 0;
  ppuStack_9c = &puStack_84;
  uStack_a0 = 1;
  uStack_a4 = 0;
  uStack_a8 = 0;
  puStack_ac = puStack_6c;
  iStack_b0 = 0x43505858;
  (**(code **)(*piVar3 + 0x70))(piVar3,puStack_54);
  piVar3 = *(int **)(*(int *)((int)this + 0x20) + 8);
  FUN_00610cf0((int *)((int)this + 0x24),(int *)&ppuStack_9c);
  ppuVar1 = ppuStack_9c;
  uVar6 = 0;
  piVar5 = (int *)0x0;
  (**(code **)(*piVar3 + 0x88))(piVar3,ppuStack_9c[2],0,uStack_a8,0,0);
  uVar2 = InterlockedDecrement((LONG *)(ppuVar1 + 1));
  if ((uVar2 & 0x3fff) == 0) {
    if (0x4000 < (uVar2 & 0x7ffc000)) {
      (*(code *)(*ppuVar1)[3])();
    }
    FUN_0056f130();
  }
  piVar4 = (int *)0x0;
  piVar3 = &iStack_b0;
  (**(code **)(*piVar5 + 0x34))(piVar5,piVar3,0,0x10);
  (**(code **)(*(int *)*param_1 + 0x20))(uVar6,(int)piVar5 * (int)ppuStack_9c);
  (**(code **)(*piVar4 + 0x38))(piVar4);
  (**(code **)(*piVar3 + 8))(piVar3);
  return;
}

