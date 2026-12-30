// FUN_00423031 at 00423031

void __fastcall FUN_00423031(int param_1)

{
  undefined1 auVar1 [4];
  undefined4 *puVar2;
  int *piVar3;
  uint uVar4;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  int iVar8;
  int iStack_e0;
  int *piStack_dc;
  int iStack_d8;
  int *piStack_d4;
  undefined1 auStack_d0 [4];
  undefined4 uStack_cc;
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
  int *local_64 [2];
  int local_5c [20];
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)local_64;
  iStack_80 = 0x423058;
  piVar3 = (int *)FUN_0063f410(local_5c,0,1);
  piVar3 = (int *)*piVar3;
  if (piVar3 != (int *)0x0) {
    FUN_0056f0c0();
  }
  local_64[0] = piVar3;
  if (local_5c[0] != 0) {
    FUN_0056f0d0();
  }
  (**(code **)(*piVar3 + 0x20))();
  iStack_80 = param_1 + 0x30;
  uStack_84 = 0x423091;
  (**(code **)(*piVar3 + 0x20))();
  iStack_88 = param_1 + 0x34;
  uStack_84 = 4;
  uStack_8c = 0x42309d;
  (**(code **)(*piVar3 + 0x20))();
  uStack_8c = 4;
  iStack_90 = param_1 + 0x44;
  uStack_94 = 0x4230a9;
  (**(code **)(*piVar3 + 0x20))();
  uStack_94 = 4;
  iStack_98 = param_1 + 0x38;
  uStack_9c = 0x4230b5;
  (**(code **)(*piVar3 + 0x20))();
  uStack_9c = 4;
  iStack_a0 = param_1 + 0x3c;
  uStack_a4 = 0x4230c1;
  (**(code **)(*piVar3 + 0x20))();
  uStack_a4 = 4;
  iStack_a8 = param_1 + 0x40;
  uStack_ac = 0x4230cd;
  (**(code **)(*piVar3 + 0x20))();
  uStack_ac = 4;
  iStack_b0 = param_1 + 0xc;
  uStack_b4 = 0x4230d9;
  (**(code **)(*piVar3 + 0x20))();
  uStack_b4 = 4;
  iStack_b8 = param_1 + 0x10;
  uStack_bc = 0x4230e5;
  (**(code **)(*piVar3 + 0x20))();
  uStack_bc = 4;
  aiStack_c8[2] = param_1 + 0x18;
  aiStack_c8[1] = 0x4230f1;
  (**(code **)(*piVar3 + 0x20))();
  aiStack_c8[1] = 4;
  aiStack_c8[0] = param_1 + 0x80;
  uStack_cc = 0x423100;
  (**(code **)(*piVar3 + 0x20))();
  uStack_cc = 4;
  auStack_d0 = (undefined1  [4])(param_1 + 0xb8);
  piStack_d4 = (int *)0x42310f;
  (**(code **)(*piVar3 + 0x20))();
  piStack_d4 = (int *)&DAT_00000004;
  iStack_d8 = param_1 + 0x94;
  piStack_dc = (int *)0x42311e;
  (**(code **)(*piVar3 + 0x20))();
  piStack_dc = (int *)0x4;
  iStack_e0 = param_1 + 0xb4;
  (**(code **)(*piVar3 + 0x20))();
  auStack_d0 = (undefined1  [4])0x0;
  if (0 < *(int *)(param_1 + 0x34)) {
    do {
      iVar5 = (int)auStack_d0 * 4;
      FUN_0046b632(*(undefined4 **)(*(int *)(param_1 + 0x48) + iVar5),&piStack_d4);
      FUN_004f38e5(&piStack_d4,*(int **)(iVar5 + *(int *)(param_1 + 0x58)),1);
      (**(code **)(*piStack_d4 + 0x20))();
      auStack_d0 = (undefined1  [4])((int)auStack_d0 + 1);
    } while ((int)auStack_d0 < *(int *)(param_1 + 0x34));
  }
  iVar5 = 0;
  do {
    FUN_0041bb70();
    iVar5 = iVar5 + 0x2dfc;
  } while (iVar5 < 0x89f40);
  piVar3 = (int *)FUN_00428a3f();
  FUN_00428b34(piVar3);
  piVar3 = piStack_d4;
  iVar5 = 0;
  uVar7 = 0;
  uVar4 = (**(code **)(*piStack_d4 + 0x3c))();
  FUN_0056f300(uVar4,uVar7,iVar5);
  iVar8 = 0;
  (**(code **)(*piVar3 + 0x28))();
  auVar1 = auStack_d0;
  *(int *)((int)auStack_d0 + 0xcU) = *(int *)((int)auStack_d0 + 0xcU) + 1;
  uStack_cc = *(undefined4 *)((int)auStack_d0 + 4);
  iVar5 = *piVar3;
  (**(code **)(iVar5 + 0x3c))();
  (**(code **)(iVar5 + 0x14))();
  FUN_0056f480((size_t)auVar1,&piStack_d4,0);
  piVar3 = (int *)((int)auVar1 + 0xc);
  *piVar3 = *piVar3 + -1;
  piStack_dc = (int *)0x0;
  uVar7 = extraout_ECX;
  while( true ) {
    FUN_00570730(uVar7,(char *)&uStack_cc,"attract_replay%02d");
    puVar2 = (undefined4 *)(auStack_d0 + 3);
    do {
      puVar6 = puVar2;
      puVar2 = (undefined4 *)((int)puVar6 + 1);
    } while (*(char *)((int)puVar6 + 1) != '\0');
    *(undefined4 *)((int)puVar6 + 1) = 0x7461642e;
    *(undefined1 *)((int)puVar6 + 5) = 0;
    (**(code **)**(undefined4 **)(DAT_007a08e8 + 8))(&iStack_e0);
    if (iStack_e0 == 0) break;
    piStack_dc = (int *)((int)piStack_dc + 1);
    FUN_0056f0d0();
    iStack_e0 = 0;
    uVar7 = extraout_ECX_00;
  }
  (**(code **)**(undefined4 **)(DAT_007a08e8 + 8))(auStack_d0);
  iVar5 = iStack_e0;
  *(int *)(iStack_e0 + 0xc) = *(int *)(iStack_e0 + 0xc) + 1;
  (**(code **)(*piStack_dc + 0x20))(*(undefined4 *)(iStack_e0 + 4),*(undefined4 *)(iStack_e0 + 8));
  *(int *)(iVar5 + 0xc) = *(int *)(iVar5 + 0xc) + -1;
  if (iVar8 != 0) {
    FUN_0056f0d0();
  }
  FUN_0040c392();
  FUN_0040c392();
  FUN_0056f0d0();
  __security_check_cookie(uStack_9c ^ (uint)&stack0xffffff0c);
  return;
}

