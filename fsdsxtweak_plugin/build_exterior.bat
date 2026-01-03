rem This builds the exterior model
"F:\FSDS_V3.5\fsdsxtweak.exe" "F:\FSDS_V3.5\ss_exterior.cfg" "F:\FSDS_V3.5\_temp.x" "F:\FSDS_V3.5\_exterior.x" 
copy /y "F:\FSDS_V3.5\_temp.xanim" "F:\FSDS_V3.5\_exterior.xanim" 
"C:\Program Files\Microsoft Games\Microsoft Flight Simulator X SDK\SDK\Environment Kit\Modeling SDK\3DSM7\Plugins\XToMdl.exe" /xanim /dict:"F:\FSDS_V3.5\my_modeldef.xml" "F:\FSDS_V3.5\_exterior.x" >out.txt
copy /y "F:\FSDS_V3.5\_exterior.mdl" "D:\fsx\SimObjects\Airplanes\starshipdev\model\Starship 2000A.MDL" 
pause
