// FUN_005fe320 at 005fe320

void __fastcall FUN_005fe320(int param_1)

{
  int *piVar1;
  uint uVar2;
  void *unaff_EBX;
  int iVar3;
  uint unaff_EDI;
  int iVar4;
  int *piVar5;
  int iStack_48;
  int *piStack_44;
  undefined4 uStack_40;
  int *piStack_3c;
  undefined1 *puStack_38;
  undefined1 local_20 [16];
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  piStack_3c = *(int **)(*(int *)(param_1 + 0x18) + 8);
  puStack_38 = local_20;
  uStack_40 = 0x5fe33b;
  (**(code **)(*piStack_3c + 0x30))();
  uVar2 = *(uint *)(param_1 + 0x3c) & 0x20;
  piVar1 = (int *)(param_1 + 0x24);
  iVar3 = (-(uint)(uVar2 != 0) & 0xc) + 4;
  if (*piVar1 == 0) {
    uStack_40 = 0;
    iStack_48 = 1;
    piStack_44 = piVar1;
    if (uVar2 == 0) {
      piVar5 = *(int **)(*(int *)(param_1 + 0x14) + 8);
      (**(code **)(*piVar5 + 0x70))(piVar5,uStack_10,uStack_c,0x15,0,0);
    }
    else {
      piVar5 = *(int **)(*(int *)(param_1 + 0x14) + 8);
      (**(code **)(*piVar5 + 0x70))(piVar5,uStack_10,uStack_c,0x74);
    }
  }
  piVar5 = *(int **)(*(int *)(param_1 + 0x14) + 8);
  iStack_48 = *piVar1;
  uStack_40 = 0;
  piStack_44 = (int *)0x0;
  (**(code **)(*piVar5 + 0x88))(piVar5,*(undefined4 *)(*(int *)(param_1 + 0x18) + 8),0);
  iVar4 = 0x10;
  (**(code **)(*(int *)*piVar1 + 0x34))((int *)*piVar1,&iStack_48,0);
  if (piVar5 != (int *)0x0) {
    if (iVar4 == (int)puStack_38 * iVar3) {
      _memcpy(unaff_EBX,piVar5,iVar4 * unaff_EDI);
      (**(code **)(*(int *)*piVar1 + 0x38))((int *)*piVar1);
      return;
    }
    uVar2 = 0;
    if (unaff_EDI != 0) {
      do {
        _memcpy((void *)(uVar2 * (int)puStack_38 * iVar3 + (int)unaff_EBX),
                (int *)(uVar2 * iVar4 + (int)piVar5),(int)puStack_38 * iVar3);
        uVar2 = uVar2 + 1;
      } while (uVar2 < unaff_EDI);
    }
  }
  (**(code **)(*(int *)*piVar1 + 0x38))((int *)*piVar1);
  return;
}

