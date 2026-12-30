// FUN_005c6230 at 005c6230

undefined4 * __fastcall FUN_005c6230(undefined4 param_1,char *param_2,int param_3)

{
  char *pcVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  char cVar5;
  uint uVar6;
  int *unaff_EDI;
  undefined4 *local_2c;
  char local_28 [36];
  
  cVar5 = *param_2;
  pcVar1 = local_28;
  if (cVar5 != '\0') {
    do {
      *pcVar1 = cVar5;
      cVar5 = pcVar1[(int)(param_2 + (1 - (int)local_28))];
      pcVar1 = pcVar1 + 1;
    } while (cVar5 != '\0');
  }
  *pcVar1 = '\0';
  FUN_00570370();
  piVar2 = FUN_00571db0();
  uVar6 = 0;
  local_2c = (undefined4 *)FUN_0056e300(0x10,0x10,0,0,piVar2);
  if (local_2c == (undefined4 *)0x0) {
    local_2c = (undefined4 *)0x0;
  }
  else {
    local_2c[1] = 0;
    *local_2c = 0;
    local_2c[2] = 0;
  }
  uVar3 = (**(code **)(*unaff_EDI + 0x10))();
  if (uVar3 != 0) {
    do {
      iVar4 = (**(code **)(*unaff_EDI + 0x14))(uVar6);
      FUN_005c6190(local_2c,iVar4,local_28,param_3);
      uVar6 = uVar6 + 1;
    } while (uVar6 < uVar3);
  }
  return local_2c;
}

