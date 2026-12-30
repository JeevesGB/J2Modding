// FUN_004fa132 at 004fa132

uint FUN_004fa132(int *param_1)

{
  uint uVar1;
  undefined1 local_134 [204];
  uint local_68;
  
  uVar1 = 0;
  if ((param_1 != (int *)0x0) &&
     (uVar1 = (**(code **)(*param_1 + 0x18))(param_1,&param_1), uVar1 == 0)) {
    uVar1 = (**(code **)(*param_1 + 0x38))(param_1,0,1,local_134);
    if (uVar1 == 0) {
      uVar1 = -(uint)((local_68 & 0xff00) < 0x200) & 0xc0262002;
    }
    (**(code **)(*param_1 + 8))(param_1);
  }
  return uVar1;
}

