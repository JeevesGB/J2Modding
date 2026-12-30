// FUN_0068dc60 at 0068dc60

/* WARNING: Removing unreachable block (ram,0x0068dd63) */
/* WARNING: Removing unreachable block (ram,0x0068dd7a) */
/* WARNING: Removing unreachable block (ram,0x0068dd86) */

int * FUN_0068dc60(int *param_1,int *param_2)

{
  int *piVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 uVar4;
  char *pcVar5;
  int local_118;
  char acStack_114 [16];
  char acStack_104 [260];
  
  piVar1 = FUN_00575c80(&local_118);
  uVar2 = (**(code **)(*(int *)*piVar1 + 8))();
  uVar4 = extraout_ECX;
  if (local_118 != 0) {
    piVar1 = (int *)(*(int *)(*(int *)(local_118 + 4) + 4) + 4 + local_118);
    uVar3 = InterlockedDecrement(piVar1 + 1);
    uVar4 = extraout_ECX_00;
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
      uVar4 = extraout_ECX_01;
    }
    local_118 = 0;
  }
  switch(uVar2) {
  case 1:
    pcVar5 = "french";
    break;
  case 2:
    pcVar5 = "german";
    break;
  case 3:
    pcVar5 = "italian";
    break;
  case 4:
    pcVar5 = "spanish";
    break;
  case 5:
    pcVar5 = "polish";
    break;
  case 6:
    pcVar5 = "czech";
    break;
  default:
    pcVar5 = "english";
    break;
  case 8:
    pcVar5 = "russian";
  }
  FUN_00570730(uVar4,acStack_114,pcVar5);
  if (param_2 == (int *)0x0) {
    FUN_00570730(acStack_114,acStack_104,"%s\\characters");
    FUN_00639400(DAT_007abea8,param_1,acStack_104,0,1,3);
  }
  else {
    FUN_00570730(acStack_114,acStack_104,"%s\\characters");
    FUN_00639400(param_2,param_1,acStack_104,0,1,3);
    if (param_2 != (int *)0x0) {
      piVar1 = (int *)(*(int *)(param_2[1] + 4) + 4 + (int)param_2);
      uVar3 = InterlockedDecrement(piVar1 + 1);
      if ((uVar3 & 0x3fff) == 0) {
        if (0x4000 < (uVar3 & 0x7ffc000)) {
          (**(code **)(*piVar1 + 0xc))();
        }
        FUN_0056f130();
      }
    }
  }
  return param_1;
}

