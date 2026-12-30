// FUN_004f4530 at 004f4530

undefined4 FUN_004f4530(int *param_1)

{
  undefined4 uVar1;
  
  if ((((*param_1 == 0x4550) && (*(short *)((int)param_1 + 6) != 0)) && ((short)param_1[5] == 0xe0))
     && ((((short)param_1[6] == 0x10b && (param_1[0xf] != 0)) &&
         ((int)(0x1000 % (ulonglong)(uint)param_1[0xf]) == 0)))) {
    uVar1 = 0;
  }
  else {
    uVar1 = 0x8004bb11;
  }
  return uVar1;
}

