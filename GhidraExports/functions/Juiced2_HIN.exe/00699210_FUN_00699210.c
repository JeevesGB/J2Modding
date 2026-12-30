// FUN_00699210 at 00699210

void __fastcall FUN_00699210(undefined4 *param_1)

{
  int *piVar1;
  void *this;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined8 *puVar5;
  undefined4 *unaff_EDI;
  int local_14;
  float local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  this = (void *)param_1[1];
  if (param_1[2] == 0) {
    *param_1 = FUN_00699210;
    puVar5 = FUN_00697bf0(0x1c);
    param_1[1] = puVar5;
    FUN_00619c20("(");
    FUN_00697870(&PTR_vftable_007897b0,puVar5);
    FUN_00619c20(")");
  }
  else if (param_1[2] == 1) {
    iVar2 = *(int *)(DAT_007a1034 + 0x84);
    if (iVar2 != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 8 + iVar2));
      FUN_0069b110(this,&local_10,unaff_EDI);
      iVar3 = FUN_0040d840();
      iVar3 = *(int *)(iVar3 + 4);
      *(float *)(iVar3 + 0x38) = local_10;
      *(undefined4 *)(iVar3 + 0x48) = local_c;
      *(undefined4 *)(iVar3 + 0x58) = local_8;
      FUN_005b64f0();
      if (local_14 != 0) {
        piVar1 = (int *)(*(int *)(*(int *)(local_14 + 4) + 4) + 4 + local_14);
        uVar4 = InterlockedDecrement(piVar1 + 1);
        if ((uVar4 & 0x3fff) == 0) {
          if (0x4000 < (uVar4 & 0x7ffc000)) {
            (**(code **)(*piVar1 + 0xc))();
          }
          FUN_0056f130();
        }
      }
    }
    param_1[2] = 3;
    if (iVar2 != 0) {
      piVar1 = (int *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 4 + iVar2);
      uVar4 = InterlockedDecrement(piVar1 + 1);
      if ((uVar4 & 0x3fff) == 0) {
        if (0x4000 < (uVar4 & 0x7ffc000)) {
          (**(code **)(*piVar1 + 0xc))();
        }
        FUN_0056f130();
        return;
      }
    }
  }
  return;
}

