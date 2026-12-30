// FUN_004f71c2 at 004f71c2

uint FUN_004f71c2(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  
  if (param_1 == 0) {
    uVar2 = 0xc0000001;
  }
  else {
    iVar1 = FUN_0050559d(param_1);
    uVar2 = -(uint)(iVar1 != 0) & 0xc000000d;
  }
  if (param_2 != 0) {
    uVar2 = 0xc0000002;
  }
  return uVar2;
}

