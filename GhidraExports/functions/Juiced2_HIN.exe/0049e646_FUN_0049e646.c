// FUN_0049e646 at 0049e646

void __thiscall FUN_0049e646(void *this,undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 extraout_ECX;
  void *this_00;
  undefined1 auStack_5c [8];
  undefined4 local_54;
  char local_50 [68];
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)auStack_5c;
  local_54 = param_1;
  uVar1 = FUN_0056a1a0("CARMENU",0);
  *(undefined4 *)((int)this + 0xc) = uVar1;
  uVar1 = FUN_0056a1a0("DATE",0);
  *(undefined4 *)((int)this + 0x10) = uVar1;
  uVar1 = FUN_0056a1a0("LOGOBOX",0);
  puVar4 = (undefined4 *)((int)this + 0x1c);
  *(undefined4 *)((int)this + 0x14) = uVar1;
  FUN_004a99a3();
  FUN_004aaae4(puVar4);
  FUN_004a99a3();
  FUN_004a9d0b();
  iVar2 = FUN_004a99a3();
  FUN_004aad02(iVar2);
  FUN_00555530(0);
  FUN_00409a6f(extraout_ECX,local_50);
  FUN_00564960();
  FUN_0061a820();
  FUN_0044acb6();
  *(undefined4 *)((int)this + 0x18) = 0;
  FUN_004152a3(this_00,"DNA_SelectCar",0,0,0);
  *(undefined4 *)((int)this + 0x30) = DAT_00773250;
  uVar1 = *(undefined4 *)
           (*(int *)((int)this + 0x1c) + *(int *)(*(int *)((int)this + 0xc) + 0x1c4) * 4);
  piVar3 = FUN_00571db0();
  puVar4 = (undefined4 *)FUN_0056e300(0xc,0x10,0,0,piVar3);
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    puVar4[2] = 0;
    puVar4[1] = 0;
    *puVar4 = 0;
  }
  *(undefined4 **)((int)this + 0x2c) = puVar4;
  *puVar4 = 0;
  *(undefined4 *)(*(int *)((int)this + 0x2c) + 4) = uVar1;
  FUN_0050b118();
  FUN_0050b2bb(0);
  *(undefined4 *)((int)this + 0x94) = *(undefined4 *)(*(int *)((int)this + 0xc) + 0x1c4);
  FUN_004a99a3();
  FUN_004ac751(*(int *)((int)this + 0x14));
  *(undefined4 *)((int)this + 0x9c) = 0;
  *(undefined4 *)((int)this + 0xa0) = 0;
  *(undefined4 *)((int)this + 0x98) = 1;
  __security_check_cookie(local_c ^ (uint)auStack_5c);
  return;
}

