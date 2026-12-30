// FUN_005b7b60 at 005b7b60

undefined * __thiscall FUN_005b7b60(void *this,char *param_1,int param_2)

{
  uint *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  
  puVar3 = *(undefined **)((int)this + 0x100);
  if (puVar3 != *(undefined **)((int)this + 0x104)) {
    do {
      puVar1 = *(uint **)(*(int *)(puVar3 + 4) + 0xfc);
      if (puVar1 == (uint *)0x0) {
        puVar1 = (uint *)&DAT_00715997;
      }
      puVar1 = FUN_006b94b0(puVar1,param_1);
      if (puVar1 != (uint *)0x0) {
        if (param_2 == 0) {
          return puVar3;
        }
        puVar1 = *(uint **)(*(int *)(puVar3 + 4) + 0xfc);
        if (puVar1 == (uint *)0x0) {
          puVar1 = (uint *)&DAT_00715997;
        }
        puVar1 = FUN_006b94b0(puVar1,"DEAD");
        if (puVar1 == (uint *)0x0) {
          return puVar3;
        }
      }
      puVar2 = FUN_005b7b60(*(void **)(puVar3 + 4),param_1,param_2);
      if (*(int *)(puVar2 + 4) != 0) {
        return puVar2;
      }
      puVar3 = puVar3 + 8;
    } while (puVar3 != *(undefined **)((int)this + 0x104));
  }
  return &DAT_007ae798;
}

