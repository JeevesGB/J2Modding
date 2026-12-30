// FUN_009ad694 at 009ad694

undefined4 __thiscall FUN_009ad694(int param_1,char *param_2,uint param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_3 < 0x100) {
    iVar2 = _strnicmp((char *)(param_1 + 0x50),param_2,param_3);
    if (iVar2 == 0) {
      *(uint *)(param_1 + 0x34) = *(uint *)(param_1 + 0x34) | 2;
    }
    else {
      memcpy((char *)(param_1 + 0x50),param_2,param_3);
      *(undefined1 *)(param_3 + 0x50 + param_1) = 0;
    }
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

