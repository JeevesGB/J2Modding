// FUN_009c5e40 at 009c5e40

int __thiscall FUN_009c5e40(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int local_10;
  undefined4 local_c;
  int local_8;
  
  local_8 = -1;
  local_10 = -1;
  local_c = 0;
  iVar1 = FUN_0093aea2(*(undefined4 *)(param_1 + 4),&local_c);
  if (-1 < iVar1) {
    iVar1 = FUN_00939b63(local_c,param_2,&local_8);
    if (-1 < iVar1) {
      iVar1 = FUN_00939b63(local_c,param_3,&local_10);
      if (-1 < iVar1) {
        if ((local_8 < 0) || (local_10 < 0)) {
          iVar1 = -0x7fffbffb;
        }
        else {
          iVar1 = FUN_00939b2b(local_c,local_8,local_8,local_10,1,0);
        }
      }
    }
  }
  return iVar1;
}

