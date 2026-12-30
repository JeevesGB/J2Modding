// FUN_005a0910 at 005a0910

/* WARNING: Removing unreachable block (ram,0x005a09ea) */
/* WARNING: Removing unreachable block (ram,0x005a098c) */
/* WARNING: Removing unreachable block (ram,0x005a09ba) */

void __fastcall FUN_005a0910(int param_1)

{
  float fVar1;
  float fVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  float10 fVar8;
  float local_28;
  float local_24;
  float local_20;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  
  uVar7 = 0;
  if (*(int *)(param_1 + 0x54) != 0) {
    do {
      puVar3 = *(undefined4 **)(*(int *)(param_1 + 0x58) + uVar7 * 4);
      if ((puVar3 != (undefined4 *)0x0) && (fVar1 = (float)puVar3[10], fVar1 != 0.0)) {
        uVar5 = DAT_0076b4a8 * 0x343fd + 0x269ec3;
        puVar3[10] = 0;
        uVar6 = uVar5 * 0x343fd + 0x269ec3;
        DAT_0076b4a8 = uVar6 * 0x343fd + 0x269ec3;
        local_20 = (float)(uVar5 >> 0x10 & 0x7fff) * 3.0517578e-05 - 0.5;
        local_28 = (float)(DAT_0076b4a8 >> 0x10 & 0x7fff) * 3.0517578e-05 - 0.5;
        local_24 = (float)(uVar6 >> 0x10 & 0x7fff) * 3.0517578e-05 - 0.5;
        fVar8 = FUN_0040d196(local_20 * local_20 + local_28 * local_28 + local_24 * local_24);
        fVar8 = (float10)1 / (fVar8 + (float10)1.1920929e-07);
        fVar2 = (float)fVar8;
        local_24 = fVar2 * local_24;
        local_28 = (float)(fVar8 * (float10)local_28);
        local_20 = local_20 * fVar2;
        local_18 = 0;
        local_14 = 0;
        local_10 = 0;
        (**(code **)*puVar3)(&local_18,&local_28,fVar1 * 0.5);
        puVar3[10] = fVar1;
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 < *(uint *)(param_1 + 0x54));
  }
  uVar7 = 0;
  if (*(int *)(param_1 + 0x54) != 0) {
    do {
      iVar4 = *(int *)(*(int *)(param_1 + 0x58) + uVar7 * 4);
      if (iVar4 != 0) {
        *(undefined4 *)(iVar4 + 0x2c) = 0;
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 < *(uint *)(param_1 + 0x54));
  }
  return;
}

