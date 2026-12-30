// FUN_0053d980 at 0053d980

void __thiscall FUN_0053d980(void *this,uint param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  undefined4 local_10;
  uint local_c;
  
  *(uint *)((int)this + 0x18) = param_1;
  FUN_005ceab0(param_1);
  local_c = 0;
  if (*(int *)((int)this + 0x18) != 0) {
    do {
      piVar2 = FUN_00571db0();
      iVar3 = FUN_0056e300(0xe0,0x10,0,0,piVar2);
      if (iVar3 == 0) {
        local_10 = 0;
      }
      else {
        local_10 = FUN_0053f280();
      }
      iVar3 = *(int *)((int)this + 0x10);
      if (*(int *)((int)this + 0xc) == *(int *)((int)this + 8) + iVar3 * 4) {
        uVar4 = ((uint)(iVar3 * 3) >> 1) + 1;
        if (iVar3 == 0) {
          uVar4 = 1;
        }
        FUN_005ceab0(uVar4);
      }
      puVar1 = *(undefined4 **)((int)this + 0xc);
      *(undefined4 **)((int)this + 0xc) = puVar1 + 1;
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = local_10;
      }
      local_c = local_c + 1;
    } while (local_c < *(uint *)((int)this + 0x18));
  }
  FUN_00499865(param_1);
  return;
}

