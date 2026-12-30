// FUN_0043023c at 0043023c

void __thiscall FUN_0043023c(void *this,float param_1)

{
  float fVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  float10 fVar5;
  float fStack_38;
  int iStack_34;
  uint local_30 [2];
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float local_18;
  float fStack_14;
  float fStack_10;
  
  if (((DAT_007d4730 == 0) && (FUN_0042d908(this,param_1), *(int *)((int)this + 0xa8) != 0)) &&
     (*(int *)((int)this + 0xb0) == 0)) {
    iVar3 = *(int *)((int)this + 0xb4);
    if ((((float)(&DAT_007a4ad4)[iVar3 * 0xc] <= *(float *)((int)this + 0x94) &&
          *(float *)((int)this + 0x94) != (float)(&DAT_007a4ad4)[iVar3 * 0xc]) &&
        (*(int *)(DAT_007a08e8 + 0x78) != 0)) &&
       (((&DAT_007a4af8)[iVar3 * 0xc] != 0 && ((&DAT_007a4afc)[iVar3 * 0xc] != 0)))) {
      local_30[0] = 0xffffffff;
      local_30[1] = 0xffffffff;
      iVar3 = FUN_0042b796();
      if (iVar3 != 0) {
        FUN_00401148(&local_18);
        piVar4 = FUN_0052ec50(*(int *)(DAT_007a08e8 + 0x78));
        if (piVar4 != (int *)0x0) {
          (**(code **)(*piVar4 + 0x78))(0xd);
          (**(code **)(*piVar4 + 0x18))(iStack_34,local_30[0]);
        }
      }
    }
    iVar3 = *(int *)((int)this + 0xb4);
    if ((float)(&DAT_007a4ad0)[iVar3 * 0xc] <= *(float *)((int)this + 0x94) &&
        *(float *)((int)this + 0x94) != (float)(&DAT_007a4ad0)[iVar3 * 0xc]) {
      if ((uint)((int)((&DAT_007a4aec)[iVar3 * 0xc] - (&DAT_007a4ae8)[iVar3 * 0xc]) / 0x2c) <=
          (uint)(DAT_007a478c - DAT_007a4788 >> 2)) {
        if ((&DAT_007a4ad8)[iVar3 * 0xc] == 0) {
          if ((&DAT_007a4ae4)[iVar3 * 0xc] != 0) {
            FUN_0059fcd0(*(int *)((int)this + 0xc));
          }
        }
        else {
          FUN_00431f9e();
          (**(code **)(**(int **)(*(int *)(*(int *)(DAT_007a08e8 + 0x48) + 8) + 8) + 4))(local_30);
          FUN_0042a282((int)local_30);
          FUN_00666040(*(int **)(*(int *)(*(int *)(*(int *)(DAT_007a08e8 + 0x48) + 8) + 8) + 0x30),
                       (int *)((int)this + 0xac));
        }
        local_30[0] = 0;
        if ((int)((&DAT_007a4aec)[*(int *)((int)this + 0xb4) * 0xc] -
                 (&DAT_007a4ae8)[*(int *)((int)this + 0xb4) * 0xc]) / 0x2c != 0) {
          iStack_34 = 0;
          do {
            fVar1 = *(float *)((int)this + 0x94);
            iVar3 = (&DAT_007a4ae8)[*(int *)((int)this + 0xb4) * 0xc];
            fStack_38 = 0.0;
            if ((0.0 <= fVar1) && (fStack_38 = 100.0, fVar1 <= 100.0)) {
              fStack_38 = fVar1;
            }
            fVar5 = FUN_0040d723();
            fStack_28 = (float)(fVar5 - (float10)0.5);
            fVar5 = FUN_0040d723();
            fStack_24 = (float)(fVar5 - (float10)0.5);
            fVar5 = FUN_0040d723();
            iVar2 = *(int *)((int)this + 0xc);
            fStack_20 = (float)(fVar5 - (float10)0.5);
            local_18 = fStack_28 * fStack_38 * 0.2;
            fStack_14 = fStack_24 * fStack_38 * 0.2;
            fStack_10 = fStack_20 * fStack_38 * 0.2;
            FUN_0043066d(iVar3 + iStack_34,(int *)(iVar3 + iStack_34 + 8),
                         (float *)((uint)(*(uint *)(iVar2 + 0xc4) < *(uint *)(iVar2 + 200)) * 0x30 +
                                  iVar2 + 100));
            local_30[0] = local_30[0] + 1;
            iStack_34 = iStack_34 + 0x2c;
          } while (local_30[0] <
                   (uint)((int)((&DAT_007a4aec)[*(int *)((int)this + 0xb4) * 0xc] -
                               (&DAT_007a4ae8)[*(int *)((int)this + 0xb4) * 0xc]) / 0x2c));
        }
      }
      *(undefined4 *)((int)this + 0xb0) = (&DAT_007a4adc)[*(int *)((int)this + 0xb4) * 0xc];
    }
  }
  return;
}

