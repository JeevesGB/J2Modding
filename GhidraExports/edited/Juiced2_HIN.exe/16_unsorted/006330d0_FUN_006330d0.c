// FUN_006330d0 at 006330d0

/* WARNING: Removing unreachable block (ram,0x00633128) */

void __fastcall FUN_006330d0(int param_1)

{
  float fVar1;
  int iVar2;
  uint uVar3;
  float *pfVar4;
  float fVar5;
  undefined1 *puStack_38;
  undefined4 local_28;
  float local_24;
  undefined4 local_20;
  undefined4 local_1c;
  
  puStack_38 = &stack0xfffffffc;
  uVar3 = 0;
  if (*(int *)(param_1 + 0x220) != 0) {
    pfVar4 = (float *)(param_1 + 0x28c);
    do {
      fVar5 = 0.0;
      if (*(int *)(param_1 + 0x21c) == 0) {
        DAT_0076b4a8 = DAT_0076b4a8 * 0x343fd + 0x269ec3;
        fVar5 = ((float)(DAT_0076b4a8 >> 0x10 & 0x7fff) * 3.0517578e-05 - 0.5) *
                *(float *)(param_1 + 0x164) * 0.1;
      }
      fVar1 = *pfVar4;
      *pfVar4 = fVar1 + fVar5;
      if (*(float *)(param_1 + 0x164) < fVar1 + fVar5) {
        *pfVar4 = *(float *)(param_1 + 0x164);
      }
      fVar5 = -0.0 - *(float *)(param_1 + 0x164);
      if (*pfVar4 <= fVar5 && fVar5 != *pfVar4) {
        *pfVar4 = fVar5;
      }
      local_28 = *(undefined4 *)(param_1 + 0x1c4);
      local_24 = *(float *)(param_1 + 0x1c8) + *pfVar4;
      local_20 = *(undefined4 *)(param_1 + 0x1cc);
      iVar2 = *(int *)(param_1 + 0x204) * 2;
      local_1c = 0x3f800000;
      (**(code **)(*(int *)pfVar4[-0x18] + 4))(pfVar4[-6],iVar2,0,&local_28);
      (**(code **)(*(int *)pfVar4[-0x18] + 4))(pfVar4[-6],iVar2,2,param_1 + 0x1e4);
      puStack_38 = *(undefined1 **)(param_1 + 0x1d4);
      (**(code **)(*(int *)pfVar4[-0x18] + 4))(pfVar4[-6],iVar2 + 1,0,&puStack_38);
      (**(code **)(*(int *)pfVar4[-0x18] + 4))(pfVar4[-6],iVar2 + 1,2,param_1 + 500);
      uVar3 = uVar3 + 1;
      pfVar4 = pfVar4 + 1;
    } while (uVar3 < *(uint *)(param_1 + 0x220));
  }
  return;
}

