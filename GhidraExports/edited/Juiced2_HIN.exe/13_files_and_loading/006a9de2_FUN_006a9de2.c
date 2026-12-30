// FUN_006a9de2 at 006a9de2

undefined4 __thiscall
FUN_006a9de2(void *this,void *param_1,size_t param_2,uint param_3,undefined4 param_4)

{
  FILE *pFVar1;
  undefined4 *puVar2;
  char local_104 [256];
  
  if (param_1 == (void *)0x0) {
    return 1;
  }
  puVar2 = (undefined4 *)0x0;
  if (param_3 < 6) {
    if (param_3 == 5) {
      puVar2 = (undefined4 *)&DAT_006e0340;
      goto LAB_006a9e70;
    }
    if (param_3 == 0) goto LAB_006a9e70;
    if (param_3 == 1) {
      puVar2 = (undefined4 *)&DAT_006e0348;
      goto LAB_006a9e70;
    }
    if (param_3 == 2) {
      puVar2 = (undefined4 *)&DAT_006e0350;
      goto LAB_006a9e70;
    }
    if (param_3 == 3) {
      puVar2 = (undefined4 *)&DAT_006e0358;
      goto LAB_006a9e70;
    }
    if (param_3 == 4) goto LAB_006a9e64;
  }
  else {
    if ((param_3 == 6) || (param_3 == 7)) {
      puVar2 = &DAT_00737c54;
      goto LAB_006a9e70;
    }
    if (0x14 < param_3) {
      if (param_3 < 0x18) {
LAB_006a9e64:
        puVar2 = (undefined4 *)&DAT_006e0328;
        goto LAB_006a9e70;
      }
      if (param_3 == 0x801) {
        puVar2 = (undefined4 *)&DAT_006e0330;
        goto LAB_006a9e70;
      }
      if (param_3 == 0x1002) {
        puVar2 = (undefined4 *)&DAT_006e0338;
        goto LAB_006a9e70;
      }
    }
  }
  puVar2 = (undefined4 *)&DAT_006e0360;
LAB_006a9e70:
  __snprintf(local_104,0x100,"%s%d_%s%s",PTR_DAT_0076501c,param_4,*(undefined4 *)((int)this + 4),
             puVar2);
  pFVar1 = _fopen(local_104,"wb");
  if (pFVar1 != (FILE *)0x0) {
    FUN_006abcf4(param_1,1,param_2,pFVar1);
    FUN_006abce5(pFVar1);
    FUN_006abcd6(pFVar1);
  }
  return 1;
}

