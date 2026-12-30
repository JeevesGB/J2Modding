// FUN_00422db2 at 00422db2

void __thiscall FUN_00422db2(void *this,undefined4 param_1)

{
  undefined1 auVar1 [4];
  undefined4 *puVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  undefined4 extraout_ECX;
  int *piVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  undefined4 uStack_dc;
  int iStack_d8;
  undefined4 uStack_d4;
  undefined1 auStack_d0 [4];
  int *piStack_cc;
  int aiStack_c8 [3];
  undefined4 uStack_bc;
  int iStack_b8;
  undefined4 uStack_b4;
  int iStack_b0;
  undefined4 uStack_ac;
  int iStack_a8;
  undefined4 uStack_a4;
  int iStack_a0;
  uint uStack_9c;
  int iStack_98;
  undefined4 uStack_94;
  int iStack_90;
  undefined4 uStack_8c;
  int iStack_88;
  undefined4 uStack_84;
  int iStack_80;
  undefined1 auStack_64 [4];
  int local_60;
  int *local_5c;
  undefined4 local_54;
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)auStack_64;
  local_54 = param_1;
  iStack_80 = 0x422de0;
  puVar2 = (undefined4 *)FUN_0063f410(&local_60,0,1);
  piVar6 = (int *)*puVar2;
  if (piVar6 != (int *)0x0) {
    FUN_0056f0c0();
  }
  local_5c = piVar6;
  if (local_60 != 0) {
    FUN_0056f0d0();
  }
  (**(code **)(*piVar6 + 0x20))();
  iStack_80 = (int)this + 0x30;
  uStack_84 = 0x422e1a;
  (**(code **)(*piVar6 + 0x20))();
  iStack_88 = (int)this + 0x34;
  uStack_84 = 4;
  uStack_8c = 0x422e27;
  (**(code **)(*piVar6 + 0x20))();
  uStack_8c = 4;
  iStack_90 = (int)this + 0x44;
  uStack_94 = 0x422e34;
  (**(code **)(*piVar6 + 0x20))();
  uStack_94 = 4;
  iStack_98 = (int)this + 0x38;
  uStack_9c = 0x422e41;
  (**(code **)(*piVar6 + 0x20))();
  uStack_9c = 4;
  iStack_a0 = (int)this + 0x3c;
  uStack_a4 = 0x422e4e;
  (**(code **)(*piVar6 + 0x20))();
  uStack_a4 = 4;
  iStack_a8 = (int)this + 0x40;
  uStack_ac = 0x422e5b;
  (**(code **)(*piVar6 + 0x20))();
  uStack_ac = 4;
  iStack_b0 = (int)this + 0xc;
  uStack_b4 = 0x422e68;
  (**(code **)(*piVar6 + 0x20))();
  uStack_b4 = 4;
  iStack_b8 = (int)this + 0x10;
  uStack_bc = 0x422e75;
  (**(code **)(*piVar6 + 0x20))();
  uStack_bc = 4;
  aiStack_c8[2] = (int)this + 0x18;
  aiStack_c8[1] = 0x422e82;
  (**(code **)(*piVar6 + 0x20))();
  aiStack_c8[1] = 4;
  aiStack_c8[0] = (int)this + 0x80;
  piStack_cc = (int *)0x422e92;
  (**(code **)(*piVar6 + 0x20))();
  piStack_cc = (int *)&DAT_00000004;
  auStack_d0 = (undefined1  [4])((int)this + 0xb8);
  uStack_d4 = 0x422ea2;
  (**(code **)(*piVar6 + 0x20))();
  uStack_d4 = 4;
  iStack_d8 = (int)this + 0x94;
  uStack_dc = 0x422eb2;
  (**(code **)(*piVar6 + 0x20))();
  uStack_dc = 4;
  (**(code **)(*piVar6 + 0x20))();
  auStack_d0 = (undefined1  [4])0x0;
  if (0 < *(int *)((int)this + 0x34)) {
    do {
      iVar7 = (int)auStack_d0 * 4;
      FUN_0046b632(*(undefined4 **)(*(int *)((int)this + 0x48) + iVar7),&piStack_cc);
      FUN_004f38e5(&piStack_cc,*(int **)(*(int *)((int)this + 0x58) + iVar7),0);
      piVar6 = piStack_cc;
      (**(code **)(*piStack_cc + 0x20))();
      auStack_d0 = (undefined1  [4])((int)auStack_d0 + 1);
    } while ((int)auStack_d0 < *(int *)((int)this + 0x34));
  }
  auStack_d0 = (undefined1  [4])0x0;
  do {
    FUN_0041bb70();
    auStack_d0 = (undefined1  [4])((int)auStack_d0 + 0x2dfc);
  } while ((int)auStack_d0 < 0x89f40);
  piVar3 = (int *)FUN_00428a3f();
  FUN_00428b34(piVar3);
  iVar7 = 0;
  uVar9 = 0;
  uVar4 = (**(code **)(*piVar6 + 0x3c))();
  FUN_0056f300(uVar4,uVar9,iVar7);
  (**(code **)(*piVar6 + 0x28))();
  auVar1 = auStack_d0;
  *(int *)((int)auStack_d0 + 0xcU) = *(int *)((int)auStack_d0 + 0xcU) + 1;
  uStack_d4 = *(undefined4 *)((int)auStack_d0 + 4);
  iVar7 = *piVar6;
  iVar5 = (**(code **)(iVar7 + 0x3c))();
  (**(code **)(iVar7 + 0x14))();
  FUN_0056f480((size_t)auVar1,&uStack_dc,0);
  piVar6 = (int *)((int)auVar1 + 0xc);
  *piVar6 = *piVar6 + -1;
  FUN_00570730(extraout_ECX,(char *)&piStack_cc,"%s");
  puVar2 = (undefined4 *)(auStack_d0 + 3);
  do {
    puVar8 = puVar2;
    puVar2 = (undefined4 *)((int)puVar8 + 1);
  } while (*(char *)((int)puVar8 + 1) != '\0');
  *(undefined4 *)((int)puVar8 + 1) = 0x7461642e;
  *(undefined1 *)((int)puVar8 + 5) = 0;
  (**(code **)**(undefined4 **)(DAT_007a08e8 + 8))(&uStack_d4);
  *(int *)(iVar5 + 0xc) = *(int *)(iVar5 + 0xc) + 1;
  iVar7 = iVar5;
  (**(code **)(*(int *)((int)this + 0xb4) + 0x20))
            (*(undefined4 *)(iVar5 + 4),*(undefined4 *)(iVar5 + 8));
  *(int *)(iVar5 + 0xc) = *(int *)(iVar5 + 0xc) + -1;
  if (iVar7 != 0) {
    FUN_0056f0d0();
  }
  FUN_0040c392();
  FUN_0040c392();
  FUN_0056f0d0();
  __security_check_cookie(uStack_9c ^ (uint)&stack0xffffff0c);
  return;
}

