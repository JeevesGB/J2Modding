// FUN_00957830 at 00957830

undefined4 __thiscall FUN_00957830(int param_1,int param_2)

{
  undefined4 uVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(param_1 + 0x94);
  if (((uVar2 & 2) == 0) || (param_2 != 0)) {
    if ((uVar2 & 4) == 0) {
      if (param_2 != 0) goto LAB_00957859;
      uVar2 = uVar2 & 0xfffffffe;
    }
    else {
      if (param_2 == 0) goto LAB_0095784e;
LAB_00957859:
      uVar2 = uVar2 | 1;
    }
    *(uint *)(param_1 + 0x94) = uVar2;
    FUN_00942c3e(*(undefined4 *)(param_1 + 0x54),param_2 == 0);
    uVar1 = 0;
  }
  else {
LAB_0095784e:
    uVar1 = 0x80004001;
  }
  return uVar1;
}

