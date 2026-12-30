// FUN_006b0cc3 at 006b0cc3

undefined4 __fastcall FUN_006b0cc3(void *param_1)

{
  undefined4 *puVar1;
  void *this;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  u_long uVar7;
  u_long uVar8;
  u_long uVar9;
  u_long uVar10;
  
  iVar2 = FUN_006a8793();
  iVar2 = FUN_006a8aa1(iVar2);
  if (iVar2 == 0) {
    uVar3 = FUN_006a9f13((int)param_1,-0x250);
  }
  else {
    FUN_006aa007((undefined4 *)((int)param_1 + 0x28));
    iVar4 = *(int *)((int)param_1 + 0x30);
    while (iVar4 != 0) {
      iVar4 = FUN_006aa01b((int)param_1 + 0x28);
      if ((*(short *)(iVar4 + 0x74) != 0) && (*(int *)(iVar4 + 0x54) != 0)) {
        FUN_006b0aad(param_1,*(u_long *)(iVar4 + 0x18),1,iVar4 + 0x20);
      }
      if ((*(short *)(iVar4 + 0xcc) != 0) && (*(int *)(iVar4 + 0xac) != 0)) {
        FUN_006b0aad(param_1,*(u_long *)(iVar4 + 0x18),0,iVar4 + 0x78);
      }
      if (*(int *)(iVar4 + 0xe0) != 0) {
        puVar1 = (undefined4 *)(iVar4 + 0xd4);
        FUN_006aa007(puVar1);
        iVar5 = *(int *)(iVar4 + 0xdc);
        while (iVar5 != 0) {
          this = *(void **)(iVar2 + 0x6c);
          iVar5 = FUN_006aa01b((int)puVar1);
          uVar6 = (uint)*(ushort *)(iVar5 + 0x20);
          iVar5 = FUN_006aa01b((int)puVar1);
          uVar10 = *(u_long *)(iVar5 + 0x1c);
          uVar9 = *(u_long *)(iVar5 + 0x18);
          uVar8 = *(u_long *)(iVar4 + 0x14);
          uVar7 = *(u_long *)(iVar4 + 0x18);
          iVar5 = FUN_006aa01b((int)puVar1);
          FUN_006b04b3(this,*(undefined4 *)(iVar5 + 0x14),uVar7,uVar8,uVar9,uVar10,uVar6);
          FUN_006aa00d((int)puVar1);
          iVar5 = *(int *)(iVar4 + 0xdc);
        }
      }
      FUN_006b2677(iVar4);
      FUN_006aa00d((int)param_1 + 0x28);
      iVar4 = *(int *)((int)param_1 + 0x30);
    }
    uVar3 = 0;
  }
  return uVar3;
}

