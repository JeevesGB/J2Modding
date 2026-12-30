// FUN_004560b5 at 004560b5

void __thiscall FUN_004560b5(void *this,int param_1)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  float fVar8;
  int local_8;
  
  iVar4 = *(int *)(DAT_007a08e8 + 0x48);
  if (*(int *)((int)this + 0x20) == param_1) {
    piVar5 = *(int **)(iVar4 + 0x28);
    iVar7 = 0;
    local_8 = 0;
    if (0 < (int)(piVar5[1] - *piVar5 & 0xfffffffcU)) {
      do {
        iVar6 = FUN_004154ab(*(int *)(DAT_007a08e8 + 0x3a4),local_8);
        if (*(int *)(iVar6 + 0x58) == 0) {
          FUN_0044f707(1);
          *(undefined4 *)((int)this + 0xc) = 1;
        }
        else {
          FUN_0044f707(0);
          *(undefined4 *)((int)this + 0xc) = 0;
        }
        fVar2 = *(float *)(*(int *)(iVar6 + 0x1a8) + 0x10b8);
        iVar6 = *(int *)((int)this + 0x24) + iVar7;
        param_1 = (uint)(CONCAT21(CONCAT11((*(int *)(iVar6 + 0x18) == 0) + -1,
                                           (char)(int)(fVar2 * 255.0)),
                                  (char)(int)((1.0 - fVar2) * 255.0)) & 0xc8ffff) << 8;
        *(float *)(iVar6 + 0x1c) =
             *(float *)(iVar6 + 0x1c) - *(float *)(*(int *)(DAT_007a08e8 + 4) + 0x24);
        pfVar1 = (float *)(*(int *)((int)this + 0x24) + 0x1c + iVar7);
        fVar3 = *pfVar1;
        fVar8 = 0.0;
        if ((0.0 <= fVar3) && (fVar8 = 5.0, fVar3 <= 5.0)) {
          fVar8 = fVar3;
        }
        *pfVar1 = fVar8;
        *(float *)(*(int *)(*(int *)((int)this + 0x24) + 0x14 + iVar7) + 0x170) = fVar2;
        FUN_0044ae52((void *)0x0,param_1);
        FUN_0044ae52((void *)0x1,param_1);
        FUN_0044ae52((void *)0x2,param_1);
        FUN_0044ae52((void *)0x3,param_1);
        piVar5 = *(int **)(iVar4 + 0x28);
        local_8 = local_8 + 1;
        iVar7 = iVar7 + 0x20;
      } while (local_8 < piVar5[1] - *piVar5 >> 2);
    }
  }
  return;
}

