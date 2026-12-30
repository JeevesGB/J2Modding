// FUN_0062c1b0 at 0062c1b0

void FUN_0062c1b0(float param_1)

{
  undefined8 *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int unaff_EDI;
  float10 fVar5;
  float fVar6;
  
  uVar4 = 0;
  if (*(int *)(unaff_EDI + 0x20) - *(int *)(unaff_EDI + 0x1c) >> 2 != 0) {
    do {
      puVar1 = *(undefined8 **)(*(int *)(unaff_EDI + 0x1c) + uVar4 * 4);
      if (puVar1 != (undefined8 *)0x0) {
        iVar2 = *(int *)((int)puVar1 + 0x74);
        iVar3 = iVar2 + 100;
        iVar2 = (uint)(*(uint *)(iVar2 + 0xc4) < *(uint *)(iVar2 + 200)) * 0x30;
        *puVar1 = *(undefined8 *)(iVar2 + iVar3);
        puVar1[1] = *(undefined8 *)(iVar2 + 8 + iVar3);
        puVar1[2] = *(undefined8 *)(iVar2 + 0x10 + iVar3);
        puVar1[3] = *(undefined8 *)(iVar2 + 0x18 + iVar3);
        puVar1[4] = *(undefined8 *)(iVar2 + 0x20 + iVar3);
        puVar1[5] = *(undefined8 *)(iVar2 + 0x28 + iVar3);
        *(float *)(puVar1 + 0xc) = -0.0 - *(float *)(puVar1 + 1);
        *(float *)((int)puVar1 + 100) = -0.0 - *(float *)(puVar1 + 3);
        *(float *)(puVar1 + 0xd) = -0.0 - *(float *)(puVar1 + 5);
        *(float *)((int)puVar1 + 100) =
             *(float *)((int)puVar1 + 0x14) * -0.05 + *(float *)((int)puVar1 + 100);
        *(float *)(puVar1 + 0xd) = *(float *)((int)puVar1 + 0x24) * -0.05 + *(float *)(puVar1 + 0xd)
        ;
        *(float *)(puVar1 + 0xc) = *(float *)(puVar1 + 0xc) + *(float *)((int)puVar1 + 4) * -0.05;
        iVar2 = *(int *)((int)puVar1 + 0x74);
        *(undefined4 *)(puVar1 + 6) =
             *(undefined4 *)
              ((uint)(*(uint *)(iVar2 + 0xc4) < *(uint *)(iVar2 + 200)) * 0x30 + 0x70 + iVar2);
        *(undefined4 *)((int)puVar1 + 0x34) =
             *(undefined4 *)
              ((uint)(*(uint *)(iVar2 + 0xc4) < *(uint *)(iVar2 + 200)) * 0x30 + 0x80 + iVar2);
        *(undefined4 *)(puVar1 + 7) =
             *(undefined4 *)
              ((uint)(*(uint *)(iVar2 + 0xc4) < *(uint *)(iVar2 + 200)) * 0x30 + 0x90 + iVar2);
        fVar6 = *(float *)(puVar1 + 6) + *(float *)(puVar1 + 0xc) * 300.0;
        *(float *)((int)puVar1 + 0x34) =
             *(float *)((int)puVar1 + 0x34) + *(float *)((int)puVar1 + 100) * 300.0;
        *(float *)(puVar1 + 6) = fVar6;
        *(float *)(puVar1 + 7) = *(float *)(puVar1 + 7) + *(float *)(puVar1 + 0xd) * 300.0;
        *(float *)(puVar1 + 10) = fVar6 - *(float *)(puVar1 + 8);
        *(float *)((int)puVar1 + 0x54) =
             *(float *)((int)puVar1 + 0x34) - *(float *)((int)puVar1 + 0x44);
        *(float *)(puVar1 + 0xb) = *(float *)(puVar1 + 7) - *(float *)(puVar1 + 9);
        *(undefined4 *)(puVar1 + 8) = *(undefined4 *)(puVar1 + 6);
        *(undefined4 *)((int)puVar1 + 0x44) = *(undefined4 *)((int)puVar1 + 0x34);
        *(undefined4 *)(puVar1 + 9) = *(undefined4 *)(puVar1 + 7);
        if (0.0 < param_1) {
          fVar6 = 1.0 / param_1;
          *(float *)(puVar1 + 10) = *(float *)(puVar1 + 10) * fVar6;
          *(float *)((int)puVar1 + 0x54) = *(float *)((int)puVar1 + 0x54) * fVar6;
          *(float *)(puVar1 + 0xb) = *(float *)(puVar1 + 0xb) * fVar6;
        }
        fVar5 = FUN_0040d196(*(float *)(puVar1 + 10) * *(float *)(puVar1 + 10) +
                             *(float *)((int)puVar1 + 0x54) * *(float *)((int)puVar1 + 0x54) +
                             *(float *)(puVar1 + 0xb) * *(float *)(puVar1 + 0xb));
        if ((float10)10000.0 < fVar5) {
          *(undefined4 *)(puVar1 + 10) = 0;
          *(undefined4 *)((int)puVar1 + 0x54) = 0;
          *(undefined4 *)(puVar1 + 0xb) = 0;
        }
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < (uint)(*(int *)(unaff_EDI + 0x20) - *(int *)(unaff_EDI + 0x1c) >> 2));
  }
  return;
}

