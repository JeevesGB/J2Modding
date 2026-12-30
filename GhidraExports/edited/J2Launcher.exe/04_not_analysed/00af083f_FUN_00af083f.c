// FUN_00af083f at 00af083f

undefined4 __thiscall FUN_00af083f(undefined4 param_1,int param_2,int *param_3)

{
  int *piVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 local_c;
  
  bVar2 = false;
  _memset(&DAT_004232c8,0,0x400);
  iVar3 = FUN_00af1178(0x4061e2,param_1,&DAT_004232c8,0x400,0);
  if (iVar3 == 0) {
    local_c = 0;
    if (*param_3 < 0x70b) {
      local_c = 4;
    }
    else {
      *param_3 = 0x70b;
    }
    FUN_00af6c64(param_2,&DAT_004232cc,*param_3 << 3);
    iVar3 = 0;
    do {
      if ((iVar3 == 0) && (*(int *)(param_2 + 4) != 0)) {
        bVar2 = true;
      }
      if (bVar2) {
        piVar1 = (int *)(param_2 + 4 + iVar3 * 8);
        *piVar1 = ((uint)*(byte *)((int)piVar1 + 1) * 0x3c + (uint)*(byte *)((int)piVar1 + 2)) *
                  0x4b + -0x96 + (uint)*(byte *)((int)piVar1 + 3);
      }
      else {
        uVar4 = FUN_00af252a(*(undefined4 *)(param_2 + 4 + iVar3 * 8));
        *(undefined4 *)(param_2 + 4 + iVar3 * 8) = uVar4;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < 0x70b);
  }
  else {
    local_c = 1;
  }
  return local_c;
}

