// FUN_00515791 at 00515791

void __thiscall FUN_00515791(void *this,undefined4 *param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int unaff_ESI;
  undefined4 local_8;
  
  local_8 = this;
  if (*(int *)(unaff_ESI + 0x30) < 0xe) {
    local_8._0_3_ = SUB43(this,0);
    local_8._3_1_ = 'A';
    do {
      iVar3 = (**(code **)(**(int **)(DAT_007a08e8 + 0x18) + 0x54))((int)&local_8 + 3);
      if (iVar3 != 0) {
        iVar3 = FUN_005945a0((char *)((int)&local_8 + 3));
        if (iVar3 == 0) {
          if (*(int *)(unaff_ESI + 0xc) == 0) {
            *(undefined4 *)(unaff_ESI + 0x30) = 0xffffffff;
            *(undefined4 *)(unaff_ESI + 0x18) = 0;
            *(undefined4 *)(unaff_ESI + 0x1c) = 0;
            *(undefined4 *)(unaff_ESI + 0x20) = 0;
            *(undefined4 *)(unaff_ESI + 0x24) = 0;
            *(undefined4 *)(unaff_ESI + 0x28) = 0;
            *(undefined1 *)(unaff_ESI + 0x2c) = 0;
            *(undefined4 *)(unaff_ESI + 0x14) = 0;
            *(undefined4 *)(unaff_ESI + 0xc) = 1;
            *(undefined4 *)(unaff_ESI + 0x3c) = 1;
          }
          else {
            *(int *)(unaff_ESI + 0x3c) = *(int *)(unaff_ESI + 0x3c) + 1;
          }
          *(int *)(unaff_ESI + 0x30) = *(int *)(unaff_ESI + 0x30) + 1;
          iVar3 = _toupper((int)local_8._3_1_);
          *(char *)(unaff_ESI + 0x18 + *(int *)(unaff_ESI + 0x30)) = (char)iVar3;
          *param_1 = 0;
        }
      }
      local_8._3_1_ = local_8._3_1_ + '\x01';
    } while (local_8._3_1_ < '[');
    local_8._0_3_ = CONCAT12(0x30,(undefined2)local_8);
    do {
      iVar3 = (**(code **)(**(int **)(DAT_007a08e8 + 0x18) + 0x54))((int)&local_8 + 2);
      if (iVar3 != 0) {
        iVar3 = FUN_005945a0((char *)((int)&local_8 + 2));
        if (iVar3 == 0) {
          if (*(int *)(unaff_ESI + 0xc) == 0) {
            *(undefined4 *)(unaff_ESI + 0x30) = 0xffffffff;
            *(undefined4 *)(unaff_ESI + 0x18) = 0;
            *(undefined4 *)(unaff_ESI + 0x1c) = 0;
            *(undefined4 *)(unaff_ESI + 0x20) = 0;
            *(undefined4 *)(unaff_ESI + 0x24) = 0;
            *(undefined4 *)(unaff_ESI + 0x28) = 0;
            *(undefined1 *)(unaff_ESI + 0x2c) = 0;
            *(undefined4 *)(unaff_ESI + 0x14) = 0;
            *(undefined4 *)(unaff_ESI + 0xc) = 1;
            *(undefined4 *)(unaff_ESI + 0x3c) = 1;
          }
          else {
            *(int *)(unaff_ESI + 0x3c) = *(int *)(unaff_ESI + 0x3c) + 1;
          }
          *(int *)(unaff_ESI + 0x30) = *(int *)(unaff_ESI + 0x30) + 1;
          iVar3 = _toupper((int)local_8._2_1_);
          *(char *)(unaff_ESI + 0x18 + *(int *)(unaff_ESI + 0x30)) = (char)iVar3;
          *param_1 = 0;
        }
      }
      uVar2 = local_8;
      cVar1 = local_8._2_1_ + '\x01';
      local_8._0_3_ = CONCAT12(cVar1,(undefined2)local_8);
    } while (cVar1 < ':');
    local_8._0_2_ = CONCAT11(0x20,(char)uVar2);
    iVar3 = (**(code **)(**(int **)(DAT_007a08e8 + 0x18) + 0x54))((int)&local_8 + 1);
    if (iVar3 != 0) {
      iVar3 = FUN_005945a0((char *)((int)&local_8 + 1));
      if ((iVar3 == 0) && (0 < *(int *)(unaff_ESI + 0x30))) {
        if (*(int *)(unaff_ESI + 0xc) == 0) {
          *(undefined4 *)(unaff_ESI + 0x30) = 0xffffffff;
          *(undefined4 *)(unaff_ESI + 0x18) = 0;
          *(undefined4 *)(unaff_ESI + 0x1c) = 0;
          *(undefined4 *)(unaff_ESI + 0x20) = 0;
          *(undefined4 *)(unaff_ESI + 0x24) = 0;
          *(undefined4 *)(unaff_ESI + 0x28) = 0;
          *(undefined1 *)(unaff_ESI + 0x2c) = 0;
          *(undefined4 *)(unaff_ESI + 0x14) = 0;
          *(undefined4 *)(unaff_ESI + 0xc) = 1;
          *(undefined4 *)(unaff_ESI + 0x3c) = 1;
        }
        else {
          *(int *)(unaff_ESI + 0x3c) = *(int *)(unaff_ESI + 0x3c) + 1;
        }
        *(int *)(unaff_ESI + 0x30) = *(int *)(unaff_ESI + 0x30) + 1;
        *(undefined1 *)(*(int *)(unaff_ESI + 0x30) + 0x18 + unaff_ESI) = local_8._1_1_;
        *param_1 = 0;
      }
    }
  }
  local_8 = (void *)CONCAT31(local_8._1_3_,8);
  iVar3 = (**(code **)(**(int **)(DAT_007a08e8 + 0x18) + 0x54))(&local_8);
  if (iVar3 != 0) {
    iVar3 = FUN_005945a0((char *)&local_8);
    if (iVar3 == 0) {
      if (*(int *)(unaff_ESI + 0xc) == 0) {
        *(undefined4 *)(unaff_ESI + 0x18) = 0;
        *(undefined4 *)(unaff_ESI + 0x1c) = 0;
        *(undefined4 *)(unaff_ESI + 0x20) = 0;
        *(undefined4 *)(unaff_ESI + 0x24) = 0;
        *(undefined4 *)(unaff_ESI + 0x28) = 0;
        *(undefined1 *)(unaff_ESI + 0x2c) = 0;
        *(undefined4 *)(unaff_ESI + 0x3c) = 0;
        *(undefined4 *)(unaff_ESI + 0x14) = 0;
        *(undefined4 *)(unaff_ESI + 0xc) = 1;
      }
      if (-1 < *(int *)(unaff_ESI + 0x30)) {
        *(undefined1 *)(*(int *)(unaff_ESI + 0x30) + 0x18 + unaff_ESI) = 0;
        *(int *)(unaff_ESI + 0x30) = *(int *)(unaff_ESI + 0x30) + -1;
        *(int *)(unaff_ESI + 0x3c) = *(int *)(unaff_ESI + 0x3c) + -1;
      }
      *param_1 = 0;
    }
  }
  return;
}

