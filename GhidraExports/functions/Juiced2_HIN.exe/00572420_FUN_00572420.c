// FUN_00572420 at 00572420

bool FUN_00572420(int *param_1,void *param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = FUN_00571db0();
  iVar2 = FUN_00401063(0x1890,0x10,0,0,piVar1);
  if (iVar2 == 0) {
    DAT_007a0c44 = 0;
  }
  else {
    DAT_007a0c44 = FUN_0057a070(param_1,param_2);
  }
  return (*(uint *)(DAT_007a0c44 + 4) & 0x40000000) != 0x40000000;
}

