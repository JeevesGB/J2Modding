// FUN_006a8df6 at 006a8df6

undefined4 * __thiscall FUN_006a8df6(void *this,undefined4 *param_1)

{
  char cVar1;
  undefined3 extraout_var;
  undefined8 uVar2;
  
  FUN_006acdaf(this,"CMassiveClientCore");
  *(undefined ***)this = &PTR_FUN_006e0120;
  FUN_006ac73b((undefined4 *)((int)this + 0x28));
  FUN_006abdb0((void *)((int)this + 0x48),"CMassiveClientCore");
  FUN_006a8757((undefined4 *)((int)this + 0x78));
  FUN_006a877c((undefined4 *)((int)this + 0x9c));
  FUN_006a877c((undefined4 *)((int)this + 0xb4));
  *(undefined4 *)((int)this + 0xcc) = 0;
  *(undefined4 *)((int)this + 0xd0) = 0;
  *(undefined4 *)((int)this + 0xd4) = 0;
  *(undefined4 *)((int)this + 0xd8) = 0;
  *(undefined4 *)((int)this + 0xdc) = 0;
  *(undefined4 *)((int)this + 0xe0) = 0;
  *(undefined4 *)((int)this + 0xe4) = 0;
  *(undefined4 *)((int)this + 0xe8) = 0;
  *(undefined4 *)((int)this + 0xec) = 0;
  *(undefined4 *)((int)this + 0xf0) = 0;
  *(undefined4 *)((int)this + 0xf4) = 0;
  *(undefined4 *)((int)this + 0xf8) = 0;
  *(undefined4 *)((int)this + 0xfc) = 0;
  *(undefined4 *)((int)this + 0x100) = 0;
  *(undefined4 *)((int)this + 0x104) = 0;
  *(undefined4 *)((int)this + 0x108) = 0;
  *(undefined4 *)((int)this + 0x10c) = 0;
  *(undefined4 *)((int)this + 0x110) = 0;
  *(undefined4 *)((int)this + 0x114) = 0;
  *(undefined4 *)((int)this + 0x118) = 0;
  DAT_00796ba0 = this;
  *(undefined2 *)((int)this + 0xb0) = 0;
  *(undefined2 *)((int)this + 200) = 0;
  FUN_006acf8a();
  cVar1 = FUN_006a87e9(this,param_1);
  if (CONCAT31(extraout_var,cVar1) == 0) {
    *(undefined4 *)((int)this + 0x10) = 0;
  }
  else {
    *(ushort *)((int)this + 200) = *(ushort *)((int)this + 200) | *(ushort *)(param_1 + 3);
    *(undefined4 *)((int)this + 0xec) = *param_1;
    *(undefined4 *)((int)this + 0xf0) = param_1[1];
    *(undefined4 *)((int)this + 0xcc) = param_1[6];
    *(undefined4 *)((int)this + 0xd0) = 0;
    FUN_006aa173((char *)param_1[7]);
    FUN_006aa1c3((char *)param_1[8]);
    FUN_006aa213((void *)param_1[2]);
    *(undefined4 *)((int)this + 0x8c) = 0;
    *(undefined4 *)((int)this + 0x90) = 0;
    uVar2 = FUN_006ac6f3();
    *(undefined8 *)((int)this + 0x94) = uVar2;
    *(undefined4 *)((int)this + 0x10) = 5;
  }
  return this;
}

