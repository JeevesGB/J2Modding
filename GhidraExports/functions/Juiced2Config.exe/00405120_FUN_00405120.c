// FUN_00405120 at 00405120

void __thiscall FUN_00405120(void *this,uint *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint local_8 [2];
  
  puVar1 = *(undefined4 **)((int)this + 4);
  if ((puVar1 != (undefined4 *)0x0) &&
     ((uint)(*(int *)((int)this + 8) - (int)puVar1 >> 2) <
      (uint)(*(int *)((int)this + 0xc) - (int)puVar1 >> 2))) {
    puVar1 = *(undefined4 **)((int)this + 8);
    local_8[0] = local_8[0] & 0xffffff00;
    FUN_00403c80(puVar1,1,param_1);
    *(undefined4 **)((int)this + 8) = puVar1 + 1;
    return;
  }
  puVar2 = *(undefined4 **)((int)this + 8);
  if (puVar2 < puVar1) {
    FUN_00406306();
  }
  FUN_00405090(this,local_8,this,puVar2,param_1);
  return;
}

