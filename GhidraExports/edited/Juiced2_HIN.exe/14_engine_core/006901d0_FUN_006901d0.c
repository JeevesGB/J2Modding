// FUN_006901d0 at 006901d0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * __thiscall FUN_006901d0(void *this,undefined1 *param_1)

{
  undefined4 uVar1;
  void *this_00;
  undefined4 extraout_ECX;
  void *this_01;
  undefined4 extraout_ECX_00;
  int iVar2;
  char local_100 [256];
  
  *(undefined4 *)(param_1 + 0x90) = 0;
  *(undefined4 *)(param_1 + 0x8c) = 0;
  *(undefined4 *)(param_1 + 0x94) = 0;
  *(undefined4 *)(param_1 + 0x84) = 0;
  *(undefined4 *)(param_1 + 0x80) = 0;
  *(undefined4 *)(param_1 + 0x88) = 0;
  *param_1 = 0;
  _DAT_0079ef7c = FUN_00691ac0(this,&DAT_007c8bac);
  _DAT_0079f0cc = FUN_00691ac0(this_00,&DAT_007c8bac);
  iVar2 = 0;
  uVar1 = extraout_ECX;
  do {
    FUN_00570730(uVar1,local_100,"blends%d");
    uVar1 = FUN_00691ac0(this_01,&DAT_007c8bac);
    (&DAT_0079ef88)[iVar2] = uVar1;
    iVar2 = iVar2 + 1;
    uVar1 = extraout_ECX_00;
  } while (iVar2 < 0x10);
  return param_1;
}

