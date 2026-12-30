// FUN_004229cf at 004229cf

undefined4 __thiscall FUN_004229cf(void *this,undefined4 *param_1)

{
  int iVar1;
  byte bVar2;
  int *piVar3;
  undefined4 *puVar4;
  void *this_00;
  short unaff_BX;
  int iVar5;
  uint uVar6;
  uint uStack_2c;
  undefined4 *local_28;
  undefined4 *puStack_24;
  uint uStack_20;
  undefined4 uStack_1c;
  undefined4 auStack_18 [5];
  
  (**(code **)(*(int *)*param_1 + 0x14))(&local_28,2);
  uStack_20 = (uint)(unaff_BX != 1);
  FUN_00418b31(auStack_18);
  FUN_0063f710((int)this + 0x2c);
  FUN_0063f710((int)this + 0x30);
  FUN_0063f710((int)this + 0x34);
  FUN_0063f710((int)this + 0x44);
  FUN_0063f710((int)this + 0x38);
  FUN_0063f710((int)this + 0x3c);
  FUN_0063f710((int)this + 0x40);
  FUN_0063f710((int)this + 0xc);
  FUN_0063f710((int)this + 0x10);
  FUN_0063f710((int)this + 0x18);
  FUN_0063f710((int)this + 0x80);
  FUN_0063f710((int)this + 0xb8);
  FUN_0063f710((int)this + 0x94);
  FUN_0063f710((int)this + 0xb4);
  *(undefined4 *)((int)this + 0x4c) = *(undefined4 *)((int)this + 0x48);
  *(undefined4 *)((int)this + 0x5c) = *(undefined4 *)((int)this + 0x58);
  *(undefined4 *)((int)this + 0x6c) = *(undefined4 *)((int)this + 0x68);
  uStack_1c = 0;
  uStack_2c = 0;
  if (*(int *)((int)this + 0xb8) != 0) {
    do {
      piVar3 = FUN_00571db0();
      puVar4 = (undefined4 *)FUN_0056e300(0x25c8,0x10,0,0,piVar3);
      if (puVar4 == (undefined4 *)0x0) {
        local_28 = (undefined4 *)0x0;
      }
      else {
        local_28 = FUN_0046a417(puVar4);
      }
      piVar3 = FUN_00571db0();
      puVar4 = (undefined4 *)FUN_0056e300(0x400,0x10,0,0,piVar3);
      if (puVar4 == (undefined4 *)0x0) {
        puStack_24 = (undefined4 *)0x0;
      }
      else {
        puStack_24 = FUN_004f3744(this_00,puVar4);
      }
      FUN_0042a6cb(&local_28);
      FUN_0042a6cb(&puStack_24);
      iVar5 = uStack_2c * 4;
      FUN_0046b8e6(*(undefined4 **)(*(int *)((int)this + 0x48) + iVar5),param_1);
      FUN_004f3b46(param_1,*(int **)(iVar5 + *(int *)((int)this + 0x58)));
      FUN_0042a6cb(&uStack_1c);
      FUN_0063f710(*(int *)((int)this + 0x68) + iVar5);
      uStack_2c = uStack_2c + 1;
    } while (uStack_2c < *(uint *)((int)this + 0xb8));
  }
  uStack_2c = 0;
  do {
    FUN_0041bae0((int)auStack_18);
    uStack_2c = uStack_2c + 0x2dfc;
  } while ((int)uStack_2c < 0x89f40);
  if (unaff_BX != 1) {
    uStack_2c = 0;
    do {
      iVar5 = 0xf0;
      uVar6 = uStack_2c;
      do {
        iVar1 = uVar6 + 0xc + *(int *)((int)this + 0x1c);
        bVar2 = *(byte *)(iVar1 + 0x2f);
        uVar6 = uVar6 + 0x31;
        iVar5 = iVar5 + -1;
        *(byte *)(iVar1 + 0x2f) = ((bVar2 >> 3 ^ bVar2) & 0xe ^ bVar2) & 0xfe | bVar2 >> 7;
      } while (iVar5 != 0);
      uStack_2c = uStack_2c + 0x2dfc;
    } while ((int)uStack_2c < 0x89f40);
  }
  FUN_00428a3f();
  FUN_00428be8();
  FUN_00418b4b();
  return 1;
}

