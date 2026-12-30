// FUN_0051e638 at 0051e638

void FUN_0051e638(int param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined3 extraout_var;
  int iVar5;
  int extraout_EDX;
  void *this;
  float fVar6;
  int local_c;
  int local_8;
  
  iVar2 = FUN_0051e621(param_1);
  if ((*(int *)(DAT_007a08e8 + 0x418) == 1) &&
     ((*(int *)(DAT_007a08e8 + 0x434) == 0 || (DAT_007a09f4 == 0)))) {
    iVar3 = FUN_00516b31(-1);
    iVar3 = FUN_0051b07e(iVar3);
    if (((iVar3 == 0) &&
        (((*(int *)(DAT_007992a8 + 0x48) != 0 && (*(int *)(DAT_007992a8 + 0x34) == 0)) &&
         (*(int *)(DAT_007992b0 + 0x28) == 0)))) &&
       ((*(int *)(extraout_EDX + 0x41c) != 9 && (*(int *)(extraout_EDX + 0x41c) != 10)))) {
      FUN_0051e8d0(param_1);
      FUN_0051f10b();
      local_c = 0;
      if (0 < (*(int *)(iVar2 + 8) - *(int *)(iVar2 + 4)) / 0x34) {
        local_8 = 0;
        do {
          this = (void *)(*(int *)(iVar2 + 4) + local_8);
          piVar4 = (int *)FUN_00516b31(-1);
          iVar3 = *piVar4;
          bVar1 = FUN_0044c429(this,(int)piVar4);
          if (((CONCAT31(extraout_var,bVar1) != 0) || ((*(byte *)((int)this + 0x20) & 0x40) != 0))
             || ((*(int *)((int)this + 4) != 9 &&
                 (iVar5 = FUN_00516c3b(this,piVar4[600],1), iVar5 == 0))))
          goto switchD_0051e754_default;
          switch(*(undefined4 *)((int)this + 4)) {
          case 0:
            FUN_0051ea55(param_1,(int)this);
            break;
          case 1:
            FUN_0051ec61((int)this);
            break;
          case 2:
            FUN_0051ee65();
            break;
          case 3:
            fVar6 = *(float *)(*(int *)(DAT_007992bc + 0x68) + 0x38);
            goto LAB_0051e793;
          case 4:
            FUN_0051eea4();
            break;
          case 5:
            FUN_0051eee8();
            break;
          case 6:
            FUN_0051ef82(param_1,(int)this);
            break;
          case 7:
            FUN_0051efff(param_1,(int)this);
            break;
          case 8:
            FUN_0051f07c();
            break;
          case 9:
            fVar6 = (float)piVar4[iVar3 + 0x1d9];
LAB_0051e793:
            bVar1 = fVar6 < (float)*(int *)((int)this + 8);
LAB_0051e79b:
            if (!bVar1) {
LAB_0051e7a1:
              FUN_0051e89c();
            }
            break;
          case 10:
            bVar1 = (float)piVar4[iVar3 + 0x1e3] < (float)*(int *)((int)this + 8);
            goto LAB_0051e79b;
          case 0xb:
            if (((*(int *)(DAT_007a08e8 + 0x41c) != 6) ||
                (iVar3 = FUN_004f63b3(*(int *)((int)this + 8)), iVar3 == 0)) ||
               (*(int *)(*(int *)(*(int *)(iVar3 + 0x2c) + 0x270) + 0x110) == 0)) break;
            goto LAB_0051e7a1;
          case 0xc:
            FUN_0051f1e7();
          }
switchD_0051e754_default:
          local_c = local_c + 1;
          local_8 = local_8 + 0x34;
        } while (local_c < (*(int *)(iVar2 + 8) - *(int *)(iVar2 + 4)) / 0x34);
      }
    }
  }
  return;
}

