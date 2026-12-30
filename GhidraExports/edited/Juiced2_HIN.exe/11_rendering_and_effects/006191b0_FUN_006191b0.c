// FUN_006191b0 at 006191b0

void __fastcall FUN_006191b0(int param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  void *unaff_ESI;
  int iVar3;
  void *_Src;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 *puStack_40;
  undefined4 uStack_3c;
  int *piStack_38;
  undefined1 *puStack_34;
  undefined4 uStack_28;
  undefined1 local_20 [16];
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  piStack_38 = *(int **)(*(int *)(param_1 + 0x18) + 8);
  puStack_34 = local_20;
  uStack_3c = 0x6191ca;
  (**(code **)(*piStack_38 + 0x30))();
  puVar1 = (undefined4 *)(param_1 + 0x28);
  if (*(int *)(param_1 + 0x28) == 0) {
    piVar2 = *(int **)(*(int *)(param_1 + 0x14) + 8);
    uStack_3c = 0;
    uStack_44 = 1;
    uStack_48 = 0;
    puStack_40 = puVar1;
    (**(code **)(*piVar2 + 0x70))(piVar2,uStack_10,uStack_c,uStack_28,0);
  }
  uStack_44 = *puVar1;
  piVar2 = *(int **)(*(int *)(param_1 + 0x14) + 8);
  uStack_3c = 0;
  puStack_40 = (undefined4 *)0x0;
  uStack_48 = 0;
  (**(code **)(*piVar2 + 0x88))(piVar2,*(undefined4 *)(*(int *)(param_1 + 0x18) + 8));
  _Src = (void *)0x10;
  iVar3 = 0;
  (**(code **)(*(int *)*puVar1 + 0x34))((int *)*puVar1,&uStack_48);
  _memcpy(unaff_ESI,_Src,iVar3 * (int)puStack_34);
  (**(code **)(*(int *)*puVar1 + 0x38))((int *)*puVar1);
  return;
}

