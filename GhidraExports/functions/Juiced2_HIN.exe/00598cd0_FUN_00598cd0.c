// FUN_00598cd0 at 00598cd0

undefined4 * __thiscall
FUN_00598cd0(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3,char *param_4,
            undefined4 param_5,undefined4 *param_6,undefined4 *param_7,int param_8)

{
  char cVar1;
  undefined1 *puVar2;
  int *piVar3;
  undefined4 uVar4;
  char *local_30;
  char *local_2c;
  char *local_1c;
  
  if (param_8 != 0) {
    *(undefined **)((int)this + 4) = &DAT_00730920;
    FUN_0056efa0();
  }
  FUN_005fbf80(0);
  *(undefined ***)this = IJETMovie::vftable;
  *(undefined ***)((int)this + *(int *)(*(int *)((int)this + 4) + 4) + 4) = IJETMovie::vftable;
  *(int *)((int)this + *(int *)(*(int *)((int)this + 4) + 4)) =
       *(int *)(*(int *)((int)this + 4) + 4) + -0x34;
  FUN_0040d19f((undefined4 *)((int)this + 8));
  FUN_0040c34f();
  FUN_0040c612((undefined4 *)((int)this + 0x10));
  FUN_0040c612((undefined4 *)((int)this + 0x18));
  FUN_0040d19f((undefined4 *)((int)this + 0x28));
  *(undefined4 *)((int)this + 0x2c) = param_1;
  FUN_0040c367();
  FUN_0044acb6();
  puVar2 = (undefined1 *)FUN_0040102e(0xff,0xff,0xff,0xff);
  FUN_0040104c(puVar2);
  FUN_0047eef4(param_6);
  FUN_0047eef4(param_7);
  *(undefined4 *)((int)this + 0x20) = param_5;
  *(undefined4 *)((int)this + 0x24) = 0;
  local_1c = param_4;
  do {
    cVar1 = *local_1c;
    local_1c = local_1c + 1;
  } while (cVar1 != '\0');
  piVar3 = FUN_00571db0();
  uVar4 = FUN_0056e300(local_1c + (1 - (int)(param_4 + 1)),0x10,0,0,piVar3);
  *(undefined4 *)((int)this + 0x30) = uVar4;
  local_2c = param_4;
  local_30 = *(char **)((int)this + 0x30);
  do {
    cVar1 = *local_2c;
    *local_30 = cVar1;
    local_2c = local_2c + 1;
    local_30 = local_30 + 1;
  } while (cVar1 != '\0');
  if (*(int *)((int)this + 0x2c) != 0) {
    FUN_0056f0c0();
    FUN_005991e0(*(void **)((int)this + 0x2c),(int)this);
  }
  return this;
}

