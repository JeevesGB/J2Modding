// FUN_004cc2cd at 004cc2cd

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_004cc2cd(void *this,int *param_1)

{
  float fVar1;
  float local_18 [2];
  float local_10 [3];
  
  local_10[0] = 0.0;
  local_18[0] = 0.0;
  FUN_00606940(local_10,local_18,*param_1);
  if ((_DAT_007deedc & 1) == 0) {
    _DAT_007deedc = _DAT_007deedc | 1;
    DAT_007deed8 = 0xffffff;
  }
  fVar1 = *(float *)((int)this + 0x38);
  *(undefined1 *)((int)this + 0x2b) = 0x7f;
  *(undefined1 *)((int)this + 0x2f) = 0x7f;
  *(undefined1 *)((int)this + 0x33) = 0x7f;
  *(undefined1 *)((int)this + 0x37) = 0x7f;
  *(char *)((int)this + 0x2a) = (char)(int)((float)DAT_0077d93e * fVar1);
  *(char *)((int)this + 0x29) = (char)(int)((float)DAT_0077d93d * fVar1);
  *(char *)((int)this + 0x28) = (char)(int)((float)DAT_0077d93c * fVar1);
  *(undefined1 *)((int)this + 0x37) = *(undefined1 *)((int)this + 0x2b);
  *(undefined1 *)((int)this + 0x36) = *(undefined1 *)((int)this + 0x2a);
  *(undefined1 *)((int)this + 0x35) = *(undefined1 *)((int)this + 0x29);
  *(undefined1 *)((int)this + 0x34) = *(undefined1 *)((int)this + 0x28);
  fVar1 = *(float *)((int)this + 0x38);
  *(char *)((int)this + 0x2e) = (char)(int)((float)DAT_0077d93e * fVar1);
  *(char *)((int)this + 0x2d) = (char)(int)((float)DAT_0077d93d * fVar1);
  *(char *)((int)this + 0x2c) = (char)(int)((float)DAT_0077d93c * fVar1);
  *(undefined1 *)((int)this + 0x33) = *(undefined1 *)((int)this + 0x2f);
  *(undefined1 *)((int)this + 0x32) = *(undefined1 *)((int)this + 0x2e);
  *(undefined1 *)((int)this + 0x31) = *(undefined1 *)((int)this + 0x2d);
  *(undefined1 *)((int)this + 0x30) = *(undefined1 *)((int)this + 0x2c);
  DAT_007deed8 = CONCAT13(0xff,(undefined3)DAT_007deed8);
  FUN_005ebe40((int)param_1,(int)this + 0x24,local_10,local_18,DAT_007deed8,DAT_007deed8,
               DAT_007deed8,DAT_007deed8,0,0,0);
  return;
}

