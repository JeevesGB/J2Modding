// FUN_00404fd0 at 00404fd0

void __thiscall FUN_00404fd0(void *this,undefined4 *param_1,uint *param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  bool local_c;
  void *local_8;
  undefined4 *local_4;
  
  puVar3 = *(undefined4 **)((int)this + 4);
  local_c = true;
  if (*(char *)((int)puVar3[1] + 0x11) == '\0') {
    puVar2 = (undefined4 *)puVar3[1];
    do {
      puVar3 = puVar2;
      local_c = *param_2 < (uint)puVar3[3];
      if (local_c) {
        puVar2 = (undefined4 *)*puVar3;
      }
      else {
        puVar2 = (undefined4 *)puVar3[2];
      }
    } while (*(char *)((int)puVar2 + 0x11) == '\0');
  }
  local_8 = this;
  local_4 = puVar3;
  if (local_c) {
    if (puVar3 == (undefined4 *)**(int **)((int)this + 4)) {
      local_c = true;
      goto LAB_0040502c;
    }
    FUN_004035a0((int *)&local_8);
  }
  if (*param_2 <= (uint)local_4[3]) {
    *param_1 = local_8;
    param_1[1] = local_4;
    *(undefined1 *)(param_1 + 2) = 0;
    return;
  }
LAB_0040502c:
  puVar3 = (undefined4 *)FUN_00404a60(this,&local_8,local_c,puVar3,param_2);
  uVar1 = puVar3[1];
  *param_1 = *puVar3;
  param_1[1] = uVar1;
  *(undefined1 *)(param_1 + 2) = 1;
  return;
}

