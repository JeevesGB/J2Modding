// FUN_0051744c at 0051744c

void __thiscall FUN_0051744c(void *this,int param_1)

{
  int *piVar1;
  void *extraout_ECX;
  undefined4 extraout_ECX_00;
  int iVar2;
  int iVar3;
  int iStack_8;
  int iStack_4;
  
  iVar2 = 0;
  if (*(int *)this != 0) {
    *(undefined4 *)DAT_007992bc[0x16] = 1;
    (**(code **)(**(int **)(DAT_007a08e8 + 0x3d8) + 0x14))();
    piVar1 = DAT_007992bc;
    switch(param_1) {
    case 0:
      FUN_0051a26e(extraout_ECX);
      FUN_0051a26e(extraout_ECX_00);
      break;
    case 1:
      *(undefined4 *)((int)this + 8) = 1;
      break;
    case 2:
      FUN_004f31e4("Char11");
      FUN_00517de6();
      FUN_004f31e4("Char13");
      FUN_00517de6();
      FUN_004f31e4("Char15");
      FUN_00517de6();
      break;
    case 3:
      *(undefined4 *)((int)this + 0xc) = 1;
      break;
    case 4:
      *(undefined4 *)((int)this + 0x10) = 1;
      break;
    case 5:
      *(undefined4 *)((int)this + 0x14) = 1;
      break;
    case 6:
      FUN_0051b23c(extraout_ECX);
      FUN_0045eb9e((undefined4 *)piVar1[4]);
      DAT_007a08f0 = 1;
      break;
    case 7:
      FUN_0051b37d(*DAT_007992bc);
      break;
    case 8:
      iStack_8 = 0xb4;
      do {
        iVar3 = DAT_007992bc[0x14] + iStack_8;
        iStack_4 = 0;
        if (0 < (*(int *)(iVar3 + 8) - *(int *)(iVar3 + 4)) / 0x34) {
          param_1 = 0;
          do {
            FUN_0051a320(*DAT_007992bc,(char *)(*(int *)(iVar3 + 4) + param_1));
            FUN_0051a320(DAT_007992bc[1],(char *)(*(int *)(iVar3 + 4) + param_1));
            iStack_4 = iStack_4 + 1;
            param_1 = param_1 + 0x34;
          } while (iStack_4 < (*(int *)(iVar3 + 8) - *(int *)(iVar3 + 4)) / 0x34);
        }
        piVar1 = DAT_007992bc;
        *(undefined1 *)(*DAT_007992bc + 0x7dc + iVar2) = 1;
        *(undefined1 *)(piVar1[1] + 0x7dc + iVar2) = 1;
        FUN_0051b37d(*piVar1);
        FUN_0051b37d(piVar1[1]);
        iStack_8 = iStack_8 + 0x14;
        iVar2 = iVar2 + 1;
      } while (iStack_8 < 0x17c);
      *(undefined4 *)((int)this + 0x28) = 1;
      break;
    case 9:
      DAT_007a0908 = 1;
      break;
    case 10:
      *(undefined4 *)((int)this + 0x18) = 1;
      break;
    case 0xb:
      DAT_007a0a3c = (uint)(DAT_007a0a3c == 0);
      break;
    case 0xc:
      *(undefined4 *)((int)this + 0x1c) = 1;
      break;
    case 0xd:
      *(undefined4 *)((int)this + 0x20) = 1;
      break;
    case 0xe:
      *(undefined4 *)((int)this + 0x24) = 1;
      break;
    case 0xf:
      *(undefined4 *)((int)this + 0x2c) = 1;
      break;
    case 0x10:
      *(undefined4 *)((int)this + 0x30) = 1;
      break;
    case 0x11:
      *(undefined4 *)((int)this + 0x34) = 1;
      break;
    case 0x13:
      *(undefined4 *)((int)this + 0x3c) = 1;
      FUN_0051744c(this,0xd);
      FUN_0051744c(this,6);
      break;
    case 0x14:
      *(undefined4 *)((int)this + 0x40) = 1;
      break;
    case 0x15:
      *(undefined4 *)((int)this + 0x44) = 1;
      break;
    case 0x16:
      *(undefined4 *)((int)this + 0x48) = 1;
      break;
    case 0x17:
      DAT_007a09cc = 1;
      break;
    case 0x18:
      *(undefined4 *)((int)this + 0x4c) = 1;
    }
    *(undefined4 *)DAT_007992bc[0x16] = 0;
  }
  return;
}

