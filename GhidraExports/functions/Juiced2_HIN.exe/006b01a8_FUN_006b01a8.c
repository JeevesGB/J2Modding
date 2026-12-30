// FUN_006b01a8 at 006b01a8

undefined4 __thiscall FUN_006b01a8(void *this,void *param_1)

{
  undefined4 uVar1;
  
  if (param_1 == (void *)0x0) {
    uVar1 = 0xfffffbb4;
  }
  else {
    FUN_006aaaad(this,param_1,0x200,0x200);
    FUN_006aa921(this,DAT_00796bd8,1);
    FUN_006aa8d3(this,0x2a,1);
    FUN_006aa921(this,DAT_00796bd4,1);
    FUN_006aa8d3(this,0x2b,1);
    FUN_006aa782(this,1);
    uVar1 = 0;
  }
  return uVar1;
}

