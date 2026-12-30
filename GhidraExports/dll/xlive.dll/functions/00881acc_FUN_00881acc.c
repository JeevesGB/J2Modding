// FUN_00881acc at 00881acc

int __thiscall
FUN_00881acc(int *param_1,undefined4 param_2,LPCWSTR param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  undefined *puVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  
  param_1[0x18] = 4;
  WideCharToMultiByte(0,0,param_3,-1,(LPSTR)(param_1 + 0x13),0x11,(LPCSTR)0x0,(LPBOOL)0x0);
  iVar1 = FUN_008800b0(2,0,0,param_4,param_5,0,0,0);
  if (iVar1 == 0) {
    if (*(int *)(DAT_00a7900c + 0x6f8) == 0) {
      puVar7 = &param_3;
      uVar6 = 0;
      puVar5 = PTR_u_PassportVerification_xur_00a69460;
      uVar2 = FUN_008c49ac(param_2);
      iVar3 = FUN_0093c158(uVar2,puVar5,uVar6,puVar7);
      if ((-1 < iVar3) && (iVar3 = FUN_0093e5b3(param_3,&param_5), -1 < iVar3)) {
        piVar4 = param_1 + 1;
        for (iVar1 = 7; iVar1 != 0; iVar1 = iVar1 + -1) {
          *piVar4 = 0;
          piVar4 = piVar4 + 1;
        }
        FUN_0088bcf7(param_1 + 1);
        FUN_0093c4c9(param_2,0,param_3,*(undefined1 *)(DAT_00a7900c + 0x6b8));
        FUN_0087ff4a(0x8fffffff,0);
        param_1[0xc] = (int)FUN_0088125e;
        return 0x3e5;
      }
      goto LAB_00881bad;
    }
    iVar3 = FUN_0088125e();
    if (iVar3 == 0) goto LAB_00881bad;
    iVar1 = 0x3e5;
  }
  if (iVar1 == 0x3e5) {
    return 0x3e5;
  }
LAB_00881bad:
  (**(code **)(*param_1 + 0x1c))(0x5b);
  return iVar1;
}

