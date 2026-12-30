// FUN_005a1ae0 at 005a1ae0

void __thiscall FUN_005a1ae0(void *this,int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int unaff_EBX;
  undefined4 local_20;
  int *local_1c;
  float local_18;
  float local_14;
  float local_10;
  
  FUN_005a16e0((int)this,param_1);
  if ((*(uint *)((int)this + 0x148) & 0x40) == 0) {
    DAT_007a0e88 = *(undefined4 *)((int)this + 0x150);
    if (*(int *)((int)this + 0x134) != 0) {
      if ((*(uint *)((int)this + 0x148) & 0x10) != 0) {
        DAT_00769918 = (DAT_00769918 != 3) + 2;
        FUN_005da930();
      }
      FUN_00401148(&local_18);
      FUN_00401148((undefined4 *)(DAT_007d472c + 0xf8));
      iVar2 = DAT_007d472c;
      *(float *)(DAT_007d472c + 0xf8) = *(float *)(DAT_007d472c + 0xf8) - local_18;
      *(float *)(iVar2 + 0xfc) = *(float *)(iVar2 + 0xfc) - local_14;
      *(float *)(iVar2 + 0x100) = *(float *)(iVar2 + 0x100) - local_10;
      iVar2 = DAT_007d472c;
      *(undefined4 *)(DAT_007d472c + 0x10c) = *(undefined4 *)((int)this + 0x138);
      *(undefined4 *)(iVar2 + 0x110) = *(undefined4 *)((int)this + 0x13c);
      *(undefined4 *)(iVar2 + 0x114) = *(undefined4 *)((int)this + 0x140);
      *(undefined4 *)(iVar2 + 0x118) = *(undefined4 *)((int)this + 0x144);
      FUN_005d7a70(DAT_007af28c);
      if ((*(uint *)((int)this + 0x148) & 0x200) != 0) {
        FUN_0059ff90();
      }
      local_20 = 0;
      iVar2 = FUN_00480141();
      local_1c = *(int **)(iVar2 + 4);
      if (*(uint *)((int)this + 0xc4) < DAT_007698c0) {
        if (*(uint *)((int)this + 200) < DAT_007698c0) {
          uVar3 = (uint)(*(uint *)((int)this + 0xc4) < *(uint *)((int)this + 200));
        }
        else {
          uVar3 = 0;
        }
      }
      else {
        uVar3 = 1;
      }
      (**(code **)(*local_1c + 0x50))
                (&local_20,param_1,(int)this + uVar3 * 0x30 + 100,
                 *(uint *)((int)this + 0x148) & 0x80);
      if (unaff_EBX != 0) {
        piVar1 = (int *)(*(int *)(*(int *)(unaff_EBX + 8) + 4) + 8 + unaff_EBX);
        uVar3 = InterlockedDecrement(piVar1 + 1);
        if ((uVar3 & 0x3fff) == 0) {
          if (0x4000 < (uVar3 & 0x7ffc000)) {
            (**(code **)(*piVar1 + 0xc))();
          }
          FUN_0056f130();
        }
      }
      if (param_2 != 0) {
        piVar1 = (int *)(*(int *)(*(int *)(param_2 + 4) + 4) + 4 + param_2);
        uVar3 = InterlockedDecrement(piVar1 + 1);
        if ((uVar3 & 0x3fff) == 0) {
          if (0x4000 < (uVar3 & 0x7ffc000)) {
            (**(code **)(*piVar1 + 0xc))();
          }
          FUN_0056f130();
        }
      }
      if ((*(byte *)((int)this + 0x148) & 0x10) != 0) {
        DAT_00769918 = (DAT_00769918 != 3) + 2;
        FUN_005da930();
      }
    }
    DAT_007a0e88 = 0;
  }
  return;
}

