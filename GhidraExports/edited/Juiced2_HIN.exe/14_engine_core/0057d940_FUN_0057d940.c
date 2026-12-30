// FUN_0057d940 at 0057d940

uint FUN_0057d940(void)

{
  uint *puVar1;
  undefined4 *unaff_ESI;
  uint uVar2;
  uint local_8;
  DWORD local_4;
  
LAB_0057d948:
  uVar2 = 0;
LAB_0057d950:
  switch(unaff_ESI[9]) {
  case 1:
    Sleep(15000);
    unaff_ESI[9] = 2;
    break;
  case 2:
    puVar1 = (uint *)unaff_ESI[6];
    local_8 = unaff_ESI[7] - 4;
    unaff_ESI[9] = 0;
    uVar2 = FUN_006d0566((void *)*unaff_ESI,puVar1 + 1,&local_8,&LAB_0057dae0,(int)unaff_ESI);
    if ((int)uVar2 < 0) goto LAB_0057daa3;
    unaff_ESI[8] = local_8 + 4;
    *puVar1 = local_8;
    break;
  case 3:
    uVar2 = FUN_006d04b8((void *)*unaff_ESI,(LPCVOID)unaff_ESI[6],unaff_ESI[8]);
    if (uVar2 != 0x8000000a) goto LAB_0057daa3;
    unaff_ESI[9] = 4;
    goto LAB_0057d948;
  case 4:
    uVar2 = FUN_006d04f6((void *)*unaff_ESI,&local_4,5000);
    if ((-1 < (int)uVar2) && (local_4 != unaff_ESI[8])) {
      uVar2 = 0x8000ffff;
    }
    unaff_ESI[9] = ((int)uVar2 < 0) - 1 & 5;
    break;
  case 5:
    goto switchD_0057d95f_caseD_5;
  case 6:
    uVar2 = FUN_006d0480((void *)*unaff_ESI,unaff_ESI + 5,5000);
    unaff_ESI[9] = ((int)uVar2 < 0) - 1 & 7;
    break;
  case 7:
    goto switchD_0057d95f_caseD_7;
  default:
    return 0x8000ffff;
  }
  goto LAB_0057daa6;
switchD_0057d95f_caseD_7:
  unaff_ESI[9] = 0;
  if ((uint)unaff_ESI[5] < 4) {
    return 0x8000ffff;
  }
  uVar2 = *(uint *)unaff_ESI[3];
  if (uVar2 != unaff_ESI[5] - 4) {
    return 0x8000ffff;
  }
  uVar2 = FUN_006d05af((void *)*unaff_ESI,(uint *)unaff_ESI[3] + 1,uVar2,&LAB_0057db20,
                       (int)unaff_ESI);
  if (-1 < (int)uVar2) goto LAB_0057d950;
LAB_0057daa3:
  unaff_ESI[9] = 0;
LAB_0057daa6:
  if ((int)uVar2 < 0) {
    return uVar2;
  }
  goto LAB_0057d950;
switchD_0057d95f_caseD_5:
  uVar2 = FUN_006d0442((void *)*unaff_ESI,(LPVOID)unaff_ESI[3],unaff_ESI[4]);
  if (uVar2 != 0x8000000a) goto LAB_0057daa3;
  unaff_ESI[9] = 6;
  goto LAB_0057d948;
}

