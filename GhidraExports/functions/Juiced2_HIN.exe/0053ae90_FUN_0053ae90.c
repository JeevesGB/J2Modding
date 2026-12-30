// FUN_0053ae90 at 0053ae90

undefined4 FUN_0053ae90(int param_1,int *param_2)

{
  uint *lpAddend;
  int *piVar1;
  int iVar2;
  code *pcVar3;
  char *pcVar4;
  uint uVar5;
  int *piVar6;
  undefined4 uVar7;
  LONG LVar8;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_ECX_04;
  uint uVar9;
  undefined4 *puVar10;
  uint uStack_108;
  undefined4 *local_104;
  char acStack_100 [256];
  
  local_104 = (undefined4 *)(param_1 + 0xc);
  (**(code **)(*(int *)(param_1 + 0xc) + 8))();
  FUN_0063da30("[Begin]");
  FUN_0063da30("\n");
  FUN_0063da30("channels ");
  FUN_0063da30("");
  FUN_00570730(extraout_ECX,acStack_100,"%d");
  FUN_0063da30(acStack_100);
  FUN_0063da30("\n");
  FUN_0063da30("bank_size ");
  FUN_0063da30("");
  FUN_00570730(extraout_ECX_00,acStack_100,"%d");
  FUN_0063da30(acStack_100);
  FUN_0063da30("\n");
  FUN_0063da30("instance_count ");
  FUN_0063da30("");
  FUN_00570730(extraout_ECX_01,acStack_100,"%d");
  FUN_0063da30(acStack_100);
  FUN_0063da30("\n");
  FUN_0063da30("bank_name ");
  FUN_0063da30("");
  pcVar4 = (char *)(**(code **)(*(int *)**(undefined4 **)(param_1 + 0x10) + 0x20))();
  FUN_0063da30(pcVar4);
  FUN_0063da30("\n");
  FUN_0063da30("banktype ");
  FUN_0063da30("");
  (**(code **)(*(int *)**(undefined4 **)(param_1 + 0x10) + 0x10))();
  FUN_00570730(extraout_ECX_02,acStack_100,"%d");
  FUN_0063da30(acStack_100);
  FUN_0063da30("\n\n");
  FUN_0063da30("[BeginSamples]");
  FUN_0063da30("\n\n");
  piVar1 = (int *)**(undefined4 **)(param_1 + 0x10);
  uVar5 = (**(code **)(*piVar1 + 0x38))();
  uVar9 = 0;
  if (uVar5 != 0) {
    do {
      FUN_0063da30("declare_sample ");
      FUN_0063da30("");
      pcVar4 = (char *)(**(code **)(*piVar1 + 0x68))(uVar9);
      FUN_0063da30(pcVar4);
      FUN_0063da30("\n");
      uVar9 = uVar9 + 1;
    } while (uVar9 < uVar5);
  }
  FUN_0063da30("[EndSamples]");
  FUN_0063da30("\n");
  uVar5 = (**(code **)(*piVar1 + 0x34))();
  uStack_108 = 0;
  puVar10 = (undefined4 *)(param_1 + 0xc);
  if (uVar5 != 0) {
    do {
      piVar6 = (int *)(**(code **)(*piVar1 + 0x58))(uStack_108);
      FUN_0063da30("\n[BeginSS]");
      FUN_0063da30("\n");
      FUN_0063da30("name ");
      FUN_0063da30("");
      pcVar4 = (char *)(**(code **)(*piVar6 + 0x18))();
      FUN_0063da30(pcVar4);
      FUN_0063da30("\n");
      FUN_0063da30("type ");
      FUN_0063da30("");
      (**(code **)(*piVar6 + 0xc0))();
      FUN_00570730(extraout_ECX_03,(char *)&local_104,"%d");
      FUN_0063da30((char *)&local_104);
      FUN_0063da30("\n");
      FUN_0063da30("sample ");
      FUN_0063da30("");
      iVar2 = *piVar1;
      uVar7 = (**(code **)(*piVar6 + 0x7c))(0,0);
      pcVar4 = (char *)(**(code **)(iVar2 + 0x68))(uVar7);
      FUN_0063da30(pcVar4);
      FUN_0063da30("\n");
      FUN_0063da30("instances ");
      FUN_0063da30("");
      (**(code **)(*piVar6 + 0x14))();
      FUN_00570730(extraout_ECX_04,acStack_100,"%d");
      FUN_0063da30(acStack_100);
      FUN_0063da30("\n");
      FUN_0063da30("[EndSS]");
      FUN_0063da30("\n\n");
      uStack_108 = uStack_108 + 1;
      puVar10 = local_104;
    } while (uStack_108 < uVar5);
  }
  FUN_0063da30("[End]");
  FUN_0063da30("\n");
  (**(code **)*puVar10)();
  if (param_2 != (int *)0x0) {
    lpAddend = (uint *)(param_2 + 1);
    uVar5 = InterlockedDecrement((LONG *)lpAddend);
    if ((uVar5 & 0x3fff) == 0) {
      if (0x4000 < (uVar5 & 0x7ffc000)) {
        (**(code **)(*param_2 + 0xc))();
      }
      LVar8 = InterlockedExchangeAdd((LONG *)lpAddend,-0x4000);
      if ((LVar8 - 0x4000U & 0x7ffffff) == 0) {
        uVar5 = *lpAddend;
        pcVar3 = *(code **)(*param_2 + 8);
        *lpAddend = 0xd0d0d0d0;
        (*pcVar3)(~(uVar5 >> 0x1f) & 1);
      }
    }
  }
  return 1;
}

