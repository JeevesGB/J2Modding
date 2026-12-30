// FUN_006b04b3 at 006b04b3

undefined4 __thiscall
FUN_006b04b3(void *this,undefined4 param_1,u_long param_2,u_long param_3,u_long param_4,
            u_long param_5,undefined4 param_6)

{
  FUN_006aa8d3(this,0xe0,0);
  FUN_006aa921(this,0x18,0);
  FUN_006aa8d3(this,0x26,0);
  FUN_006aa921(this,param_2,0);
  FUN_006aa8d3(this,0x15,0);
  FUN_006aa921(this,param_3,0);
  FUN_006aa8d3(this,0x33,0);
  FUN_006aa952(this,param_4,param_5,0);
  FUN_006aa8d3(this,0x1f,0);
  FUN_006aa8d3(this,param_1,0);
  FUN_006aa8d3(this,0x20,0);
  FUN_006aa8f0(this,param_6,0);
  *(short *)((int)this + 0x4a) = *(short *)((int)this + 0x4a) + 1;
  return 0;
}

