// FUN_0076fdf3 at 0076fdf3

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 FUN_0076fdf3(int *param_1,int *param_2,int *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 local_10;
  char local_8;
  
  iVar2 = param_3[1];
  iVar3 = param_2[1];
  local_10 = 0;
  local_8 = '\0';
  if ((iVar3 == 0) || (iVar2 == 0)) {
    param_1[1] = 0;
    param_1[3] = 0;
    return 1;
  }
  iVar1 = iVar2 + iVar3;
  FUN_0076ee64(param_4);
  if (((param_1 != param_2) && (piVar4 = param_1, param_1 != param_3)) ||
     (piVar4 = (int *)FUN_0076ef0b(param_4), piVar4 != (int *)0x0)) {
    piVar4[3] = param_2[3] ^ param_3[3];
    iVar5 = iVar3 - iVar2;
    if ((iVar3 == iVar2) && (iVar3 == 8)) {
      piVar6 = piVar4;
      if (piVar4[2] < 0x10) {
        piVar6 = (int *)FUN_0076afcd(piVar4,0x10);
      }
      if (piVar6 == (int *)0x0) goto LAB_0077001c;
      piVar4[1] = 0x10;
      FUN_0098a734(*piVar4,*param_2,*param_3);
    }
    else if (((iVar3 < 0x10) || ((iVar2 < 0x10 || (iVar5 < -1)))) || (1 < iVar5)) {
      piVar6 = piVar4;
      if (piVar4[2] < iVar1) {
        piVar6 = (int *)FUN_0076afcd(piVar4,iVar1);
      }
      if (piVar6 == (int *)0x0) goto LAB_0077001c;
      piVar4[1] = iVar1;
      FUN_0076f579(*piVar4,*param_2,iVar3,*param_3,iVar2);
    }
    else {
      if (-1 < iVar5) {
        local_8 = FUN_0076adaf(iVar3);
      }
      if (iVar5 == -1) {
        local_8 = FUN_0076adaf(iVar2);
      }
      iVar5 = 1 << (local_8 - 1U & 0x1f);
      puVar7 = (undefined4 *)FUN_0076ef0b(param_4);
      if ((iVar5 < iVar3) || (iVar5 < iVar2)) {
        iVar8 = iVar5 * 8;
        if ((int)puVar7[2] < iVar8) {
          FUN_0076afcd(puVar7,iVar8);
        }
        if (piVar4[2] < iVar8) {
          FUN_0076afcd(piVar4,iVar8);
        }
        FUN_0076fa37(*piVar4,*param_2,*param_3,iVar5,iVar3 - iVar5,iVar2 - iVar5,*puVar7);
      }
      else {
        iVar8 = iVar5 * 4;
        if ((int)puVar7[2] < iVar8) {
          FUN_0076afcd(puVar7,iVar8);
        }
        if (piVar4[2] < iVar8) {
          FUN_0076afcd(piVar4,iVar8);
        }
        FUN_0076f677(*piVar4,*param_2,*param_3,iVar5,iVar3 - iVar5,iVar2 - iVar5,*puVar7);
      }
      piVar4[1] = iVar1;
    }
    if (0 < piVar4[1]) {
      piVar6 = (int *)(*piVar4 + -4 + piVar4[1] * 4);
      do {
        iVar2 = *piVar6;
        piVar6 = piVar6 + -1;
        if (iVar2 != 0) break;
        piVar4[1] = piVar4[1] + -1;
      } while (0 < piVar4[1]);
    }
    if (param_1 != piVar4) {
      FUN_0076b004(param_1,piVar4);
    }
    local_10 = 1;
  }
LAB_0077001c:
  FUN_0076eead(param_4);
  return local_10;
}

